#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *a0, s32 a1, f32 a2, f32 a3);

/* Counts the timer at +0x4C down by a level-gap scaled step. When it expires, it reloads to 2.0 (or 0.0 if the flag at +0x3A0 is set) and sets the expired flag at +0x36C. Always returns 0. */ s32 func_802FFFB0(void *obj, f32 dt, f32 scale, s32 unused) {
    *(f32 *)((s8 *)obj + 0x4C) = *(f32 *)((s8 *)obj + 0x4C) - scaleByLevelGap(obj, *(s32 *)((s8 *)obj + 0x44), scale, dt);
    if (*(f32 *)((s8 *)obj + 0x4C) <= 0.0f) {
        if (*(u8 *)((s8 *)obj + 0x3A0) == 0) {
            *(f32 *)((s8 *)obj + 0x4C) = 2.0f;
        } else {
            *(f32 *)((s8 *)obj + 0x4C) = 0.0f;
        }
        *(s8 *)((s8 *)obj + 0x36C) = 1;
    }
    return 0;
}

