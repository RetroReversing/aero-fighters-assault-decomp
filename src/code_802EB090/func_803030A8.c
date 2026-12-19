#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80303100(void *arg0);

s32 func_803030A8(void *arg0) {
    void *temp_v0;

    if (func_80303100(arg0) != 0) {
        temp_v0 = *(void **)arg0;
        if (*(f32 *)((s8 *)temp_v0 + 4) < *(f32 *)((s8 *)arg0 + 0x14)) {
            return 1;
        }
    } else {
        return 0;
    }
    return 0xFF;
}

