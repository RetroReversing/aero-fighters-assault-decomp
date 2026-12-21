#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to initSpriteEffectObj (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80302DB8 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 allocSubObjectDefaultsAlt(s32);

s32 func_8029DAB0(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(244)) != 0)) {
        allocSubObjectDefaultsAlt(arg0);
    }
    return arg0;
}

