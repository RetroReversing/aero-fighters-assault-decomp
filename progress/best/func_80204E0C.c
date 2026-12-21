s32 osVirtualToPhysical(s32);
s32 alAudioFrame(s32, s32 *, s32, s16);
void fault_assert(s32, s32, s32);
s32 func_8022CA28(s32);
s32 aiReadStatus(void);
void audioServiceFrame(void);
void aiSetNextBuffer(s32, s32);
void rspLogEvent(s32, s32, s32 *, s32);
void osSendMesg(s32, void *, s32);
extern s32 gAudioRspUcodeText;
extern s32 gAudioBufferIndex;
extern s32 gAudioRspUcodeData;
extern s32 gAudioPoolBufs;
extern s32 gAudioMesgQueue;
extern s32 gAudioMinSamplesPerFrame;
extern s32 gAudioSamplesPerFrame;
extern u16 gAudioDlSize;
extern s32 gSysCtx;
extern s32 func_8024AE70;
extern s32 func_8024AF40;

s32 func_80204E0C(u8 *arg0, void *arg1) {
    s32 sp3C ; s32 ret ;
    s32 cmdLen;
    s32 var_a3;

    audioServiceFrame();
    sp3C = osVirtualToPhysical(*(s32 *)arg0);
    if (arg1 != NULL) {
        aiSetNextBuffer(*(s32 *)arg1, *(s16 *)((u8 *)arg1 + 4) * 4);
    }
    *(s16 *)(arg0 + 4) = (s16)(((gAudioSamplesPerFrame - ((u32)aiReadStatus() >> 2)) + 0x74) & 0xFFF0);
    if (*(s16 *)(arg0 + 4) < gAudioMinSamplesPerFrame) {
        *(s16 *)(arg0 + 4) = (s16)gAudioMinSamplesPerFrame;
    }
    ret = alAudioFrame(*(&gAudioPoolBufs + gAudioBufferIndex), &cmdLen, sp3C, *(s16 *)(arg0 + 4));
    var_a3 = ret;
    if ((s32)gAudioDlSize < cmdLen) {
        fault_assert((s32)"cmdLen <= AUD_DL_SIZE", (s32)"_audiomgr.c", 0x1AE);
        var_a3 = ret;
    }
    if (cmdLen == 0) {
        return 0;
    }
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0x58) = (s32)&gAudioMesgQueue;
    *(s32 *)(arg0 + 0x5C) = (s32)(arg0 + 0x60);
    *(s32 *)(arg0 + 0x10) = 1;
    *(s32 *)(arg0 + 0x48) = *(&gAudioPoolBufs + gAudioBufferIndex);
    *(s32 *)(arg0 + 0x4C) = (((var_a3 - *(&gAudioPoolBufs + gAudioBufferIndex)) >> 3) * 8);
    *(s32 *)(arg0 + 0x24) = (&func_8024AF40 - &func_8024AE70); *(s32 *)(arg0 + 0x20) = (s32)&func_8024AE70; *(s32 *)(arg0 + 0x18) = 2;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s32 *)(arg0 + 0x28) = (s32)&gAudioRspUcodeText;
    *(s32 *)(arg0 + 0x30) = (s32)&gAudioRspUcodeData;
    *(s32 *)(arg0 + 0x34) = 0x800;
    *(s32 *)(arg0 + 0x50) = 0;
    *(s32 *)(arg0 + 0x54) = 0;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x38) = 0;
    rspLogEvent(0, 0x2C, &gAudioPoolBufs, var_a3);
    osSendMesg(func_8022CA28((s32)&gSysCtx), arg0 + 8, 1);
    gAudioBufferIndex ^= 1;
    return 1;
}
