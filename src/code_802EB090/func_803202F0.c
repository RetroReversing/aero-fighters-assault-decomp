#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802B3320 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc();
s32 func_8031CC18();
s32 func_8031CEA0();

s32 func_803202F0(s32 arg0) {
    s32 temp_v0;

    if ((arg0) || (temp_v0 = SystemHeap_Malloc(784), arg0 = temp_v0, (temp_v0 != 0))) {
        func_8031CC18(arg0);
        func_8031CEA0(arg0 + 0xF0, arg0);
    }
    return arg0;
}

