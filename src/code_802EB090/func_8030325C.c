#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 advanceEvent(void *, f32); /* matched callee */
s32 playSoundEmitter(s32);                             /* extern */

/* Advances the emitter's event (sub-block at +0x20) by dt; when the event reports completion (2), plays the emitter's sound. Returns the play result, or 0. */ s32 func_8030325C(s32 emitter, f32 dt) {
    if (advanceEvent(emitter + 0x20, dt) == 2) {
        return playSoundEmitter(emitter);
    }
    return 0;
}

