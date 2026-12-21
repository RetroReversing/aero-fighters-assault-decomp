#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Copies the position vector pos into the object's position fields (+0x5C..+0x64), then refreshes the object's root part matrix at +0x2C from its entity id at +0. */
void func_802D27B0(u8 *obj, f32 *pos) {
    *(f32 *)(obj + 0x5C) = (f32)pos[0];
    *(f32 *)(obj + 0x60) = (f32)pos[1];
    *(f32 *)(obj + 0x64) = (f32)pos[2];
    getEntityPartMatrix(*(s32 *)obj, 0, obj + 0x2C, obj);
}
