void initEmitterPool(void);
s32 calcPoolReserveBytes(void);
void freeStreamCursor(s32);
s32 allocPoolBlock(s32);
extern s32 alCSPNew();
extern void *alHeapDBAlloc();
extern s32 alHeapInit();
extern s32 alSeqFileNew();
extern s32 alSndpNew();
extern s32 resetAllObjXforms();
extern s32 initAudioEventCallbacks();
extern s32 func_802048EC();
extern s32 allocIffFileSlot();
extern s32 readStreamSegments();
extern s32 copyStreamData();
extern s32 memsetBytes();
extern s32 debugPrintf();
extern s32 osSendMesg();
extern s32 gAudioHeapBase;
extern s32 gMusicSeqPlayer;
extern s32 gSfxPlayer;
extern u8 gAudioInitParamTemplate[];
extern u8 sStrFmtAudioMemoryUsage[];
extern u8 sStrUvAudioNoMidiSequences[];
extern s32 gAudioPoolBase;
extern s32 gAudioDmaIoMesgPool;
extern s32 gAudioTaskMesgBuf;
extern u8 gAudioSyncMesgQueue[];
extern u8 gAudioHeap[];
extern u8 gAudioInitConfig[];
extern u8 gMusicPlayerConfig[];
extern u8 gSfxPlayerConfig[];
extern void *gMusicAlSeqFile;
extern void *gMusicSeqDataBuf;
extern s32 gSeqFormDataPtr;
extern u16 gAudioDmaSlotCount;

typedef struct { u8 b[0x108]; } AudioInitParamBlk;

void func_8020455C(void) {
    s32 sp16C;
    s32 sp168;
    s32 sp40;
    s32 sp54;
    AudioInitParamBlk sp58;
    u8 sp48[8];
    s16 sp4A;
    s32 var_s0;
    s32 var_v0;
    s16 temp_a2;
    void *var_v1;

    var_s0 = 0;
    sp40 = calcPoolReserveBytes();
    debugPrintf(sStrFmtAudioMemoryUsage, sp40, calcPoolReserveBytes() + 0x80000400, 0x80000400);
    gAudioPoolBase = allocPoolBlock(gAudioDmaSlotCount * 0x14);
    memsetBytes(gAudioPoolBase, 0, gAudioDmaSlotCount * 0x14);
    gAudioDmaIoMesgPool = allocPoolBlock(gAudioDmaSlotCount * 0x18);
    memsetBytes(gAudioDmaIoMesgPool, 0, gAudioDmaSlotCount * 0x18);
    gAudioTaskMesgBuf = allocPoolBlock(gAudioDmaSlotCount * 4);
    memsetBytes(gAudioTaskMesgBuf, 0, gAudioDmaSlotCount * 4);
    initEmitterPool();
    resetAllObjXforms();
    initAudioEventCallbacks();
    memsetBytes(gAudioHeapBase, 0, calcPoolReserveBytes());
    alHeapInit(gAudioHeap, gAudioHeapBase, calcPoolReserveBytes());
    *(s32 *)(gAudioInitConfig + 0) = 0x20;
    *(s32 *)(gAudioInitConfig + 4) = 0x20;
    *(s32 *)(gAudioInitConfig + 8) = 0x100;
    *(s32 *)(gAudioInitConfig + 0x10) = 0;
    *(s8 *)(gAudioInitConfig + 0x1C) = 6;
    *(s32 *)(gAudioInitConfig + 0x18) = 0;
    *(void **)(gAudioInitConfig + 0x14) = gAudioHeap;
    sp58 = *(AudioInitParamBlk *)gAudioInitParamTemplate;
    *(void **)(gAudioInitConfig + 0x20) = &sp58;
    func_802048EC(gAudioInitConfig, 0x6E);
    *(s32 *)(gMusicPlayerConfig + 0) = 0x10;
    *(s32 *)(gMusicPlayerConfig + 4) = 0x100;
    *(s8 *)(gMusicPlayerConfig + 8) = 0x10;
    *(void **)(gMusicPlayerConfig + 0xC) = gAudioHeap;
    *(s32 *)(gSfxPlayerConfig + 0) = 0x10;
    *(s32 *)(gSfxPlayerConfig + 4) = 0x100;
    *(void **)(gSfxPlayerConfig + 8) = gAudioHeap;
    alSndpNew(gSfxPlayer, gSfxPlayerConfig, gMusicPlayerConfig, gAudioHeap);
    alCSPNew(gMusicSeqPlayer, gMusicPlayerConfig, gMusicPlayerConfig);
    osSendMesg(gAudioSyncMesgQueue, 0, 1);
    if (gSeqFormDataPtr != 0) {
        sp54 = allocIffFileSlot(gSeqFormDataPtr);
        readStreamSegments(sp54, 0, &sp16C, 0x53455153, 0, 2);
        freeStreamCursor(sp54);
        copyStreamData(sp48, sp16C, 8);
        sp168 = (sp4A * 8) + 4;
        gMusicAlSeqFile = alHeapDBAlloc(0, 0, gAudioHeap, 1, sp168);
        copyStreamData(gMusicAlSeqFile, sp16C, sp168);
        alSeqFileNew(gMusicAlSeqFile, sp16C);
        var_v0 = 0;
        temp_a2 = *(s16 *)((u8 *)gMusicAlSeqFile + 2);
        if (temp_a2 > 0) {
            var_v1 = gMusicAlSeqFile;
            do {
                s32 t = *(s32 *)((u8 *)var_v1 + 8);
                var_v0 += 8;
                if (t >= var_s0) {
                    var_s0 = t;
                }
                var_v1 = (u8 *)var_v1 + 2;
            } while (var_v0 < temp_a2 * 8);
        }
        if (var_s0 & 1) {
            var_s0 += 1;
        }
        gMusicSeqDataBuf = alHeapDBAlloc(0, 0, gAudioHeap, 1, var_s0);
        return;
    }
    debugPrintf(sStrUvAudioNoMidiSequences);
}
