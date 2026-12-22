typedef u64 Acmd;

typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;

typedef union {
    OSTask_t t;
    long long int force_structure_alignment;
} OSTask;

typedef struct OSScTask_s {
    struct OSScTask_s *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask list;
    void *msgQ;
    void *msg;
} OSScTask;

typedef struct {
    s16 *data;
    s16 frameSamples;
    OSScTask task;
    s32 msg;
} AudioInfo;

s32 osVirtualToPhysical(void *);
Acmd *alAudioFrame(Acmd *, s32 *, s16 *, s32);
void faultAssert(const char *, const char *, s32);
void *getSysCtxMsgQueue(void *);
u32 aiReadStatus(void);
void audioServiceFrame(void);
s32 aiSetNextBuffer(void *, u32);
void rspLogEvent(u8, s32);
s32 osSendMesg(void *, void *, s32);

extern u64 func_8024AE70[];
extern u64 func_8024AF40[];
extern u64 gAudioRspUcodeText[];
extern u64 gAudioRspUcodeData[];
extern s32 gAudioBufferIndex;
extern Acmd *gAudioPoolBufs[2];
extern s32 gAudioMesgQueue;
extern s32 gAudioMinSamplesPerFrame;
extern s32 gAudioSamplesPerFrame;
extern u16 gAudioDlSize;
extern s32 gSysCtx;

/* Builds and submits one audio frame: queues the previous AI buffer, sizes this frame from the DMA fill level, runs alAudioFrame to make the RSP command list, and sends the task to the audio thread. */ s32 audioBuildFrameTask(AudioInfo *info, AudioInfo *lastInfo) {
    s16 *audioPtr;
    Acmd *cmdp;
    s32 cmdLen;
    s32 samplesLeft;
    OSScTask *t;

    audioServiceFrame();
    audioPtr = (s16 *)osVirtualToPhysical(info->data);
    if (lastInfo != NULL) {
        aiSetNextBuffer(lastInfo->data, lastInfo->frameSamples << 2);
    }
    samplesLeft = aiReadStatus() >> 2;
    info->frameSamples = (16 + (gAudioSamplesPerFrame - samplesLeft + 0x64)) & ~0xF;
    if (info->frameSamples < gAudioMinSamplesPerFrame) {
        info->frameSamples = gAudioMinSamplesPerFrame;
    }
    cmdp = alAudioFrame(gAudioPoolBufs[gAudioBufferIndex], &cmdLen, audioPtr, info->frameSamples);
    ((cmdLen <= gAudioDlSize) ? ((void)0) : faultAssert("cmdLen <= AUD_DL_SIZE", "_audiomgr.c", 0x1AE));
    if (cmdLen == 0) {
        return 0;
    }
    t = &info->task;
    t->next = NULL;
    t->msgQ = &gAudioMesgQueue;
    t->msg = &info->msg;
    t->flags = 1;
    t->list.t.data_ptr = (u64 *)gAudioPoolBufs[gAudioBufferIndex];
    t->list.t.data_size = (cmdp - gAudioPoolBufs[gAudioBufferIndex]) * sizeof(Acmd);
    t->list.t.type = 2;
    t->list.t.ucode_boot = func_8024AE70;
    t->list.t.ucode_boot_size = (s32)func_8024AF40 - (s32)func_8024AE70;
    t->list.t.flags = 0;
    t->list.t.ucode = gAudioRspUcodeText;
    t->list.t.ucode_data = gAudioRspUcodeData;
    t->list.t.ucode_data_size = 0x800;
    t->list.t.yield_data_ptr = NULL;
    t->list.t.yield_data_size = 0;
    t->list.t.dram_stack_size = 0;
    t->list.t.dram_stack = NULL;
    rspLogEvent(0, 0x2C);
    osSendMesg(getSysCtxMsgQueue(&gSysCtx), t, 1);
    gAudioBufferIndex ^= 1;
    return 1;
}
