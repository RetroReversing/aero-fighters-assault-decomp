#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 func_80302E38(s32);

s32 func_80302DB8(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(8)) != 0)) {
        func_80302E38(arg0);
    }
    return arg0;
}

