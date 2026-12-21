#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 smoothEntityPartTilt(s32 *, f32);
s32 startSoundEmitter();
s32 sumVarArgs();
extern u8 sPartSoundStarted;

/* Advances an entity part's tilt, then starts its sound emitter the first time it runs. */ void func_8028FBA4(s32 *obj, f32 dt) {
    smoothEntityPartTilt(obj, dt);
    if (sPartSoundStarted == 0) {
        startSoundEmitter(*obj + 0x8F4, (s8 *)obj + 0x300, 0x28, sumVarArgs(0x3A98, 0), 0x38);
        sPartSoundStarted = 1;
    }
}
