#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 initSubObjectSlot(s32);

s32 func_80314230(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(416)) != 0)) {
        initSubObjectSlot(arg0);
    }
    return arg0;
}

