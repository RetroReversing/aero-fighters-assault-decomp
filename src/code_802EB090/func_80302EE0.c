#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 func_80302F68(s32, s32);
s32 func_80302EE0(s32 arg0, s32 arg1)
{
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(0x1C)) != 0)) {
        func_80302F68(arg0, arg1);
    }
    return arg0;
}
