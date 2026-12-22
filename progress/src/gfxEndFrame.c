typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u32 type;
    u32 flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;

typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t list;
    void *msgQ;
    void *msg;
} OSScTask;

s32 dispatchAudioEvent(s32, s32);
f64 getTimerSeconds(s32);
s32 sampleClockRecord(s32);
s32 getSysCtxMsgQueue(void *);
void rspLogEvent();
s32 waitSyncMesg(s32);
s32 debugPrintf(void *);
s32 uvSysPropsCheckCapacity(s32, char *, void *);
s32 osSendMesg(s32, void *, s32);
s32 osViBlack(s32);
s32 osWritebackDCache(s32, s32);

extern u8 gFrameStaticDisplayData[];
extern f32 gFrameTimeByBuf[];
extern s32 gCurFrameBufferAddr;
extern s32 gFrameSubmittedFlag;
extern s32 gGfxBeginFlag;
extern u16 gActiveDrawBuf;
extern s32 gFrameDlCmdCount;
extern s32 gFramesSubmittedCount;
extern s16 gDrawCmdIndex;
extern void (*gFrameEndCallback)(s32, s32);
extern s32 D_802508F0;
extern char sUvGfxEndNotBegunMsg[];
extern u8 gRspUcodeDataSection[];
extern void *gDrawWorkBufBase;
extern void *gDrawWorkBufEnd;
extern Gfx *gDisplayListPtr;
extern s32 gPerBufferWorkPtrs[];
extern s32 gAuxFrameBufferAddr;
extern Gfx *gDisplayListBufs[];
extern OSScTask *gCurFrameTask;
extern OSScTask gFrameTaskDescs[];
extern u8 gFrameTaskDataBuf[];
extern u8 gFrameTaskScratch[];
extern s32 gDlQueryValues;
extern s32 gSysCtx;
extern s32 gFrameDoneMesgQueue;
extern u8 func_8024AE70[];
extern u8 func_8024AF40[];

/* Ends the current frame: appends RDP sync and end-DL commands, validates the DL size, submits the RSP task, waits for the previous frame, runs the end-of-frame callback, and swaps to the other draw buffer. */ void gfxEndFrame(void) {
    Gfx *syncCmd;
    Gfx *endDlCmd;
    OSTask_t *task;
    s32 fbAddr;

    if (gGfxBeginFlag == 0) {
        debugPrintf(sUvGfxEndNotBegunMsg);
        return;
    }
    gGfxBeginFlag = 0;

    syncCmd = gDisplayListPtr++;
    syncCmd->w1 = 0;
    syncCmd->w0 = 0xE9000000;

    endDlCmd = gDisplayListPtr++;
    endDlCmd->w1 = 0;
    endDlCmd->w0 = 0xB8000000;

    gFrameDlCmdCount = gDisplayListPtr - gDisplayListBufs[gActiveDrawBuf];
    if (uvSysPropsCheckCapacity(gFrameDlCmdCount, "DL_NELEMENTS", &gDlQueryValues) != 0) {
        *(s32 *)0 = 0;
    }

    gCurFrameTask->framebuffer = (void *)gPerBufferWorkPtrs[gActiveDrawBuf];
    gCurFrameTask->next = 0;
    gCurFrameTask->msgQ = &gFrameDoneMesgQueue;
    gCurFrameTask->msg = &D_802508F0;
    gCurFrameTask->flags = 0x53;

    task = &gFrameTaskDescs[gActiveDrawBuf].list;
    task->type = 1;
    task->flags = 0;
    task->ucode_boot = func_8024AE70;
    task->ucode_boot_size = (u32)func_8024AF40 - (u32)func_8024AE70;
    task->ucode_size = 0x1000;
    task->ucode_data_size = 0x800;
    task->dram_stack = gFrameTaskScratch;
    task->dram_stack_size = 0x400;
    task->data_ptr = gDisplayListBufs[gActiveDrawBuf];
    task->data_size = gFrameDlCmdCount * sizeof(Gfx);
    task->yield_data_ptr = gFrameTaskDataBuf;
    task->yield_data_size = 0xBA0;
    task->ucode = gFrameStaticDisplayData;
    task->ucode_data = gRspUcodeDataSection;
    task->output_buff = gDrawWorkBufBase;
    task->output_buff_size = gDrawWorkBufEnd;

    rspLogEvent(0, 0x2B, func_8024AE70);
    osSendMesg(getSysCtxMsgQueue(&gSysCtx), gCurFrameTask, 1);
    dispatchAudioEvent(1, 0);

    if (gFramesSubmittedCount == 0) {
        osViBlack(0);
    } else if (gFrameSubmittedFlag != 0) {
        waitSyncMesg(4);
    }
    gFrameSubmittedFlag = 1;

    fbAddr = gPerBufferWorkPtrs[gActiveDrawBuf ^ 1];
    if (gFrameEndCallback != 0) {
        gFrameEndCallback(fbAddr, gAuxFrameBufferAddr);
        osWritebackDCache(fbAddr, 0x25800);
    }

    gFrameTimeByBuf[gActiveDrawBuf] = (f32)getTimerSeconds(0x67);
    sampleClockRecord(0x67);
    rspLogEvent(0, 0x2A);

    gActiveDrawBuf ^= 1;
    gDrawCmdIndex = -1;
    gCurFrameTask = &gFrameTaskDescs[gActiveDrawBuf];
    gCurFrameBufferAddr = gPerBufferWorkPtrs[gActiveDrawBuf];
    gDisplayListPtr = gDisplayListBufs[gActiveDrawBuf];
    gFramesSubmittedCount++;
}
