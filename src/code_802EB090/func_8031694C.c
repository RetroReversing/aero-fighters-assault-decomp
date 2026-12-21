#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Sets the three weight floats at +0x44, +0x48 and +0x4C: the one for the chosen level gets 0.75 and the others get 0.359375 (or all 0.75 for level 0). Levels 3 and 4 leave them unchanged. */ void func_8031694C(void *obj, u32 level) {
    switch (level) {
    case 1:
        *(f32 *)((s8 *)obj + 0x44) = 0.75f;
        *(f32 *)((s8 *)obj + 0x48) = 0.359375f;
        *(f32 *)((s8 *)obj + 0x4C) = 0.359375f;
        return;
    case 2:
        *(f32 *)((s8 *)obj + 0x4C) = 0.75f;
        *(f32 *)((s8 *)obj + 0x44) = 0.359375f;
        *(f32 *)((s8 *)obj + 0x48) = 0.359375f;
        return;
    case 3:
    case 4:
        return;
    case 5:
        *(f32 *)((s8 *)obj + 0x44) = 0.75f;
        *(f32 *)((s8 *)obj + 0x4C) = 0.75f;
        *(f32 *)((s8 *)obj + 0x48) = 0.359375f;
        return;
    case 0:
        *(f32 *)((s8 *)obj + 0x44) = 0.75f;
        *(f32 *)((s8 *)obj + 0x48) = 0.75f;
        *(f32 *)((s8 *)obj + 0x4C) = 0.75f;
        return;
    default:
        return;
    }
}
