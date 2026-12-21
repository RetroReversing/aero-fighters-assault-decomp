#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setEntityPartOffset(void *entity, f32 x, f32 y, s32 z);

/* Stores the entity's offset vector at +0xE0..+0xE8, then passes it on to setEntityPartOffset. */
void func_802D3BA0(void *entity, f32 x, f32 y, f32 z) {
    *(f32 *)((s8 *)entity + 0xE0) = x;
    *(f32 *)((s8 *)entity + 0xE4) = y;
    *(f32 *)((s8 *)entity + 0xE8) = z;
    setEntityPartOffset(entity, x, y, *(s32 *)&z);
}

