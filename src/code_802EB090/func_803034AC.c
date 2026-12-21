#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 advanceEvent(void *, f32); /* matched callee */
s32 queueSentenceClips(void *); /* matched callee */
/* Advances the sentence timer's event by dt; when the event fires (returns 2), queues the sentence's clips. Returns the queue result, or 0. */ s32 func_803034AC(u8 *timer, f32 dt) {
    if (advanceEvent(timer + 0x58, dt) == 2) {
        return queueSentenceClips(timer);
    }
    return 0;
}

