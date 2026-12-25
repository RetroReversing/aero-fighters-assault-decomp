typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; s32 startAddr; u32 lastFrame; void *ptr; } DmaBuffer;
typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; s32 *params; } AuSynConfig;
typedef struct { u8 pad[0x38]; u16 blockCount; u16 pad3A; u16 blockSize; } PoolConfig;
typedef struct { s16 type; s16 pad; void *ptr; } AudioMsg;
typedef struct AudioInfo_s { s16 *data; s16 frameSamples; u8 task[0x5A]; s16 msgType; struct AudioInfo_s *msgInfo; } AudioInfo;
typedef struct { void *cmdLists[2]; AudioInfo *info[3]; } AudioMgr;

void *alHeapDBAlloc(u8 *, s32, void *, s32, s32);
void alInit(void *, AuSynConfig *);
void alLink(void *, void *);
s32 osAiSetFrequency(u32);
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void audioThreadLoop(void *);
s32 *initAudioDmaList(s32 **);
extern s32 osTvType;
extern AudioMgr gAudioPoolBufs;
extern u8 gAudioThread[];
extern u8 gAudioCmdMesgQueue[];
extern void *gAudioCmdMesgBuf[];
extern u8 gAudioMesgQueue[];
extern void *gAudioMesgBuf[];
extern u8 gAudioALGlobals[];
extern u8 gAudioListHead[];
extern DmaBuffer *gAudioPoolBase;
extern s32 gAudioMinSamplesPerFrame;
extern s32 gAudioSamplesPerFrame;
extern s32 gAudioBufEntryCount;
extern u8 gAudioTaskMesgQueue[];
extern void **gAudioTaskMesgBuf;
extern u8 gAudioSyncMesgQueue[];
extern void *gAudioSyncMesgBuf[];
extern PoolConfig gPoolConfig;

#define NUM_FIELDS 1

/* Sets up the AL synth from synConfig, sizes the per-frame audio buffers from the TV type, allocates the pools from the heap and starts the audio thread. */ void initAudioEngine(AuSynConfig *synConfig, s32 threadPri) {
    s32 i;
    f32 frameSamplesF;

    synConfig->dmaproc = initAudioDmaList;
    synConfig->outputRate = osAiSetFrequency(22050);
    if (osTvType == 0) {
        frameSamplesF = ((f32) NUM_FIELDS * synConfig->outputRate) / (f32) 50;
    } else if (osTvType == 1) {
        frameSamplesF = ((f32) NUM_FIELDS * synConfig->outputRate) / (f32) 60;
    } else if (osTvType == 2) {
        frameSamplesF = ((f32) NUM_FIELDS * synConfig->outputRate) / (f32) 60;
    }
    gAudioSamplesPerFrame = (s32) frameSamplesF;
    if (gAudioSamplesPerFrame < frameSamplesF) {
        gAudioSamplesPerFrame++;
    }
    if (gAudioSamplesPerFrame & 0xF) {
        gAudioSamplesPerFrame = (gAudioSamplesPerFrame & ~0xF) + 0x10;
    }
    gAudioMinSamplesPerFrame = gAudioSamplesPerFrame - 16;
    gAudioBufEntryCount = gAudioSamplesPerFrame + 100 + 16;
    alInit(gAudioALGlobals, synConfig);
    gAudioPoolBase[0].node.prev = NULL;
    gAudioPoolBase[0].node.next = NULL;
    for (i = 0; i < gPoolConfig.blockSize - 1; i++) {
        alLink(&gAudioPoolBase[i + 1], &gAudioPoolBase[i]);
        gAudioPoolBase[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x800);
    }
    gAudioPoolBase[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x800);
    for (i = 0; i < 2; i++) {
        gAudioPoolBufs.cmdLists[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, gPoolConfig.blockCount * 8);
    }
    for (i = 0; i < 3; i++) {
        gAudioPoolBufs.info[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x80);
        gAudioPoolBufs.info[i]->msgType = 2;
        gAudioPoolBufs.info[i]->msgInfo = gAudioPoolBufs.info[i];
        gAudioPoolBufs.info[i]->data = alHeapDBAlloc(0, 0, synConfig->heap, 1, gAudioBufEntryCount * 4);
    }
    osCreateMesgQueue(gAudioMesgQueue, gAudioMesgBuf, 8);
    osCreateMesgQueue(gAudioCmdMesgQueue, gAudioCmdMesgBuf, 8);
    osCreateMesgQueue(gAudioTaskMesgQueue, gAudioTaskMesgBuf, gPoolConfig.blockSize);
    osCreateMesgQueue(gAudioSyncMesgQueue, gAudioSyncMesgBuf, 1);
    osCreateThread(gAudioThread, 3, audioThreadLoop, 0, gAudioListHead, threadPri);
    osStartThread(gAudioThread);
}
