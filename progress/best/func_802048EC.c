void *alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alInit(void *, void *);
s32 alLink(void *, void *);
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(void *, void *, u16);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osStartThread(void *);
extern s32 D_80000300;
extern s32 gAudioPoolBufs;
extern s32 D_80257630;
extern s32 D_80257634;
extern s32 gAudioThread;
extern s32 gAudioCmdMesgQueue;
extern s32 gAudioCmdMesgBuf;
extern s32 gAudioMesgQueue;
extern s32 gAudioMesgBuf;
extern s32 gAudioALGlobals;
extern s32 gAudioListHead;
extern u8 *gAudioPoolBase;
extern s32 gAudioMinSamplesPerFrame;
extern s32 gAudioSamplesPerFrame;
extern s32 gAudioBufEntryCount;
extern s32 gAudioTaskMesgQueue;
extern s32 *gAudioTaskMesgBuf;
extern s32 gAudioSyncMesgQueue;
extern s32 gAudioSyncMesgBuf;
extern u16 gPoolConfig;
extern s32 audioThreadLoop;
extern s32 func_80205204;

void func_802048EC(void *arg0_in, s32 arg1) {
  void * arg0;
    f32 sp40;
    s32 *temp_v0_2;
    s32 *var_s0_1;
    s32 *var_s0_2_;
    s32 *var_s0_2;
    
    s32 var_s2;
    s32 var_v0;
    u8 *temp_a1;
    f32 one = 1.0f;
  arg0 = arg0_in;

    *(s32 *)((s8 *)arg0 + 0x10) = &func_80205204;
    *(s32 *)((s8 *)arg0 + 0x18) = osAiSetFrequency(0x5622);
    if (D_80000300 == 0) {
        sp40 = (((f32) *(s32 *)((s8 *)arg0 + 0x18) * one) / 50.0f);
    } else if (D_80000300 == 1) {
        sp40 = (((f32) *(s32 *)((s8 *)arg0 + 0x18) * one) / 60.0f);
    } else if (D_80000300 == 2) {
        sp40 = (((f32) *(s32 *)((s8 *)arg0 + 0x18) * one) / 60.0f);
    }
    gAudioSamplesPerFrame = (s32) sp40;
    var_v0 = gAudioSamplesPerFrame;
    if ((f32) var_v0 < sp40) {
        var_v0 = gAudioSamplesPerFrame + 1;
        gAudioSamplesPerFrame = var_v0;
    }
    if (var_v0 & 0xF) {
        var_v0 = (var_v0 & ~0xF) + 0x10;
        gAudioSamplesPerFrame = var_v0;
    }
    gAudioMinSamplesPerFrame = var_v0 - 0x10;
    gAudioBufEntryCount = var_v0 + 0x74;
    alInit(&gAudioALGlobals, arg0);
    *(s32 *)gAudioPoolBase = 0;
    var_s2 = var_v0 = 0;
    *(s32 *)gAudioPoolBase = 0;
    if ((gPoolConfig - 1) > 0) {
        do {
            temp_a1 = var_v0 + gAudioPoolBase;
            alLink(temp_a1 + 0x14, temp_a1);
            *(s32 *)(gAudioPoolBase + var_v0 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x800);
            var_s2 += 1;
            var_v0 += 0x14;
        } while (var_s2 < (gPoolConfig - 1));
    }
    var_s0_1 = &gAudioPoolBufs;
    *(s32 *)(gAudioPoolBase + var_s2 * 0x14 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x800);
    do {
        var_s0_1 += 1;
        *(s32 *)((s8 *)var_s0_1 - 4) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, gPoolConfig * 8);
    } while ((u32) var_s0_1 < (u32) &D_80257630);
    for (var_s0_2 = &gAudioPoolBufs; ; ) {
        var_s0_2_ = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x80);
        *(s32 **)((s8 *)var_s0_2 + 8) = var_s0_2_;
        *(s16 *)((s8 *)var_s0_2_ + 0x60) = 2;
        *(s32 **)((s8 *)(*(s32 **)((s8 *)var_s0_2 + 8)) + 0x64) = (*(s32 **)((s8 *)var_s0_2 + 8));
        var_s0_2 += 1;
        *var_s0_2_ = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, gAudioBufEntryCount * 4);
        if (var_s0_2 == &D_80257634) break;
    }
    osCreateMesgQueue(&gAudioMesgQueue, &gAudioMesgBuf, 8U);
    osCreateMesgQueue(&gAudioCmdMesgQueue, &gAudioCmdMesgBuf, 8U);
    osCreateMesgQueue(&gAudioTaskMesgQueue, gAudioTaskMesgBuf, gPoolConfig);
    osCreateMesgQueue(&gAudioSyncMesgQueue, &gAudioSyncMesgBuf, 1U);
    osCreateThread(&gAudioThread, 3, &audioThreadLoop, 0, &gAudioListHead, arg1);
    osStartThread(&gAudioThread);
}
