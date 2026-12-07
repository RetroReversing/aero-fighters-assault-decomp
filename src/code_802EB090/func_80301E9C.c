#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 func_80301F1C(s32);

s32 func_80301E9C(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(0x2934)) != 0)) {
        func_80301F1C(arg0);
    }
    return arg0;
}

