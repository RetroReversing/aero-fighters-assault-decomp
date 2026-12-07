#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802B3320 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc();
s32 func_8031D650();
s32 func_8031D51C();

s32 func_802D6EC0(s32 arg0) {
    s32 temp_v0;

    if ((arg0) || (temp_v0 = SystemHeap_Malloc(852), arg0 = temp_v0, (temp_v0 != 0))) {
        func_8031D650(arg0);
        func_8031D51C(arg0 + 600, arg0);
    }
    return arg0;
}

