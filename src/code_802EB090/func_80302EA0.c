#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80308B40 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80308B40 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 func_80302F68();

s32 func_80302EA0(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(28)) != 0)) {
        func_80302F68(arg0, 0);
    }
    return arg0;
}

