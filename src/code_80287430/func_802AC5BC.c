#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 loadSfxBank();
s32 loadMusicBank();
s32 func_8023072C();
s32 debugPrintf();
s32 initGameplayState();
s32 setupStageViewport();
s32 func_8030ACCC();
s32 func_8030BEE8();
extern char D_80326518[];
extern char D_80326548[];
extern char D_80326554[];
extern char D_80326560[];
extern char D_80326578[];
extern s8 sGameMode;
extern s8 D_80348BAC;

void func_802AC5BC(void *arg0) {
    char sp1C[0x64];

    func_8023072C(sp1C, D_80326518, D_80326548, D_80326554);
    debugPrintf(D_80326560, sp1C);
    setupStageViewport(arg0);
    sGameMode = 1;
    func_8030BEE8();
    loadSfxBank(0);
    loadMusicBank(0);
    debugPrintf(D_80326578);
    sGameMode = 0x1F;
    initGameplayState(arg0);
    (*(s32 *)((char *)(arg0) + 0x32A4)) = 1;
    (*(f32 *)((char *)(arg0) + 0x32B0)) = 1.0f;
    D_80348BAC = 0;
    func_8030ACCC(0);
}

