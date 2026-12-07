#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc();
s32 func_8031C530();
s32 func_8031CB04();

s32 func_802B3320(s32 arg0) {
    s32 temp_v0;

    if ((arg0) || (temp_v0 = SystemHeap_Malloc(0x1E4), arg0 = temp_v0, (temp_v0 != 0))) {
        func_8031C530(arg0);
        func_8031CB04(arg0 + 0xF0, arg0);
    }
    return arg0;
}

