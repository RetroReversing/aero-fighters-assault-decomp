#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *a0, s32 a1, f32 a2, f32 a3);

s32 func_802FFFB0(void *arg0, f32 arg1, f32 arg2, s32 arg3) {
    *(f32 *)((s8 *)arg0 + 0x4C) = *(f32 *)((s8 *)arg0 + 0x4C) - scaleByLevelGap(arg0, *(s32 *)((s8 *)arg0 + 0x44), arg2, arg1);
    if (*(f32 *)((s8 *)arg0 + 0x4C) <= 0.0f) {
        if (*(u8 *)((s8 *)arg0 + 0x3A0) == 0) {
            *(f32 *)((s8 *)arg0 + 0x4C) = 2.0f;
        } else {
            *(f32 *)((s8 *)arg0 + 0x4C) = 0.0f;
        }
        *(s8 *)((s8 *)arg0 + 0x36C) = 1;
    }
    return 0;
}

