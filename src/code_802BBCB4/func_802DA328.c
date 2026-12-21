#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_80343A04;
extern f32 D_80343A08;
extern f32 D_80343A0C;
extern f32 D_80343A10;
extern f32 D_80343A14;
extern f32 D_80343A18;

/* Resets the hover body's seven tuning values (+0x74..+0x8C) to their defaults; +0x88 is the chance of a bounce each frame and +0x8C scales the bounce. */
void func_802DA328(void *hover) {
    f32 bounceChance;
    f32 defaultTuning;

    bounceChance = D_80343A04;
    defaultTuning = D_80343A08;
    *(f32 *)((s8 *)hover + 0x74) = D_80343A08;
    *(f32 *)((s8 *)hover + 0x78) = bounceChance;
    *(f32 *)((s8 *)hover + 0x7C) = D_80343A0C;
    *(f32 *)((s8 *)hover + 0x80) = D_80343A10;
    *(f32 *)((s8 *)hover + 0x84) = D_80343A14;
    *(f32 *)((s8 *)hover + 0x88) = bounceChance;
    *(f32 *)((s8 *)hover + 0x8C) = D_80343A18;
}
