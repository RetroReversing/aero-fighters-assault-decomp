typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; s32 *params; } AuSynConfig;
typedef struct { s32 maxVoices; s32 maxEvents; u8 maxChannels; u8 debugFlags; void *heap; } AuSeqpConfig;
typedef struct { s32 maxSounds; s32 maxEvents; void *heap; } AuSndpConfig;
typedef struct { s32 offset; s32 len; } AuSeqData;
typedef struct { s16 revision; s16 seqCount; AuSeqData seqArray[1]; } AuSeqFile;
typedef struct { s32 w[66]; } AuFxParams;
typedef struct { s16 revision; s16 seqCount; s32 pad; } AuSeqHeader;
s32 allocIffFileSlot(s32);
s32 allocPoolBlock(s32);
s32 calcPoolReserveBytes(void);
void copyStreamData(u8 *, s32, u32);
void freeStreamCursor(s32);
void initAudioEventCallbacks(void);
void initEmitterPool(void);
void memsetBytes(u8 *, u8, u32);
s32 readStreamSegments(s32, s32, s32, s32, s32, s32);
void resetAllObjXforms(void);
extern void alCSPNew();
extern void *alHeapDBAlloc();
extern void alHeapInit();
extern void alSeqFileNew();
extern void alSndpNew();
extern void initAudioEngine();
extern void debugPrintf();
extern s32 osSendMesg();
extern s32 gAudioHeapBase;
extern s32 gMusicSeqPlayer;
extern s32 gSfxPlayer;
extern AuFxParams gAudioInitParamTemplate;
extern u8 sStrFmtAudioMemoryUsage[];
extern u8 sStrUvAudioNoMidiSequences[];
extern s32 gAudioPoolBase;
extern s32 gAudioDmaIoMesgPool;
extern s32 gAudioTaskMesgBuf;
extern u8 gAudioSyncMesgQueue[];
extern u8 gAudioHeap[];
extern AuSynConfig gAudioInitConfig;
extern AuSeqpConfig gMusicPlayerConfig;
extern AuSndpConfig gSfxPlayerConfig;
extern AuSeqFile *gMusicAlSeqFile;
extern void *gMusicSeqDataBuf;
extern s32 gSeqFormDataPtr;
extern u16 gAudioDmaSlotCount;

/* Initializes the audio system: allocates the pool and DMA buffers, configures the synth and the music and sfx players, and loads the music sequence file when one is present. */ void initAudioSystem(void) {
    s32 offset;
    s32 size;
    s32 maxSeqLen;
    s32 i;
    AuFxParams params;
    s32 iffSlot;
    s32 unused;
    AuSeqHeader header;

    maxSeqLen = 0;
    debugPrintf(sStrFmtAudioMemoryUsage, calcPoolReserveBytes(), calcPoolReserveBytes() + 0x80000400, (s32) 0x80000400);
    gAudioPoolBase = allocPoolBlock(gAudioDmaSlotCount * 0x14);
    memsetBytes((u8 *) gAudioPoolBase, 0, gAudioDmaSlotCount * 0x14);
    gAudioDmaIoMesgPool = allocPoolBlock(gAudioDmaSlotCount * 0x18);
    memsetBytes((u8 *) gAudioDmaIoMesgPool, 0, gAudioDmaSlotCount * 0x18);
    gAudioTaskMesgBuf = allocPoolBlock(gAudioDmaSlotCount * 4);
    memsetBytes((u8 *) gAudioTaskMesgBuf, 0, gAudioDmaSlotCount * 4);
    initEmitterPool();
    resetAllObjXforms();
    initAudioEventCallbacks();
    memsetBytes((u8 *) gAudioHeapBase, 0, calcPoolReserveBytes());
    alHeapInit(gAudioHeap, gAudioHeapBase, calcPoolReserveBytes());
    gAudioInitConfig.maxVVoices = 0x20;
    gAudioInitConfig.maxPVoices = 0x20;
    gAudioInitConfig.maxUpdates = 0x100;
    gAudioInitConfig.dmaproc = 0;
    gAudioInitConfig.fxType = 6;
    gAudioInitConfig.outputRate = 0;
    gAudioInitConfig.heap = gAudioHeap;
    if (gAudioInitConfig.fxType == 6) {
        params = gAudioInitParamTemplate;
        gAudioInitConfig.params = (s32 *) &params;
    }
    initAudioEngine(&gAudioInitConfig, 0x6E);
    gMusicPlayerConfig.maxVoices = 0x10;
    gMusicPlayerConfig.maxEvents = 0x100;
    gMusicPlayerConfig.maxChannels = 0x10;
    gMusicPlayerConfig.heap = gAudioHeap;
    gSfxPlayerConfig.maxSounds = 0x10;
    gSfxPlayerConfig.maxEvents = 0x100;
    gSfxPlayerConfig.heap = gAudioHeap;
    alSndpNew(gSfxPlayer, &gSfxPlayerConfig);
    alCSPNew(gMusicSeqPlayer, &gMusicPlayerConfig);
    osSendMesg(gAudioSyncMesgQueue, 0, 1);
    if (gSeqFormDataPtr != 0) {
        iffSlot = allocIffFileSlot(gSeqFormDataPtr);
        readStreamSegments(iffSlot, 0, (s32) &offset, 0x53455153, 0, 2);
        freeStreamCursor(iffSlot);
        copyStreamData((u8 *) &header, offset, 8);
        size = header.seqCount * 8 + 4;
        gMusicAlSeqFile = alHeapDBAlloc(0, 0, gAudioHeap, 1, size);
        copyStreamData((u8 *) gMusicAlSeqFile, offset, size);
        alSeqFileNew(gMusicAlSeqFile, offset);
        for (i = 0; i < gMusicAlSeqFile->seqCount; i++) {
            if (gMusicAlSeqFile->seqArray[i].len >= maxSeqLen) {
                maxSeqLen = gMusicAlSeqFile->seqArray[i].len;
            }
        }
        if (maxSeqLen & 1) {
            maxSeqLen++;
        }
        gMusicSeqDataBuf = alHeapDBAlloc(0, 0, gAudioHeap, 1, maxSeqLen);
    } else {
        debugPrintf(sStrUvAudioNoMidiSequences);
    }
}
