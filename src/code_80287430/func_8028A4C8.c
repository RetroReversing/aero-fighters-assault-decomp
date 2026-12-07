#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8028A790(s32);
s32 SystemHeap_Free(s32);
s32 func_8031C5B8(s32, s32);
s32 func_8031E504(s32, s32);

void func_8028A4C8(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_8028A790(arg0);
        func_8031C5B8(arg0 + 0xF4, 2);
        func_8031E504(arg0 + 4, 2);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}
