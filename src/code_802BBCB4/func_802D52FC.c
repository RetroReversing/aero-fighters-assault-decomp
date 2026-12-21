#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 objectResetHeight;
s32 math_mtx4Identity(void *, void *);

/* Resets an object's position, velocity, rotation and flag fields to their defaults, and sets its identity matrix. */ void func_802D52FC(u8 *obj) {
    f32 resetHeight;
    resetHeight = objectResetHeight;
    *(s32 *)(obj + 0xF0) = 0;
    *(f32 *)(obj + 0x14) = resetHeight;
    *(f32 *)(obj + 0x10) = resetHeight;
    *(f32 *)(obj + 0x8C) = resetHeight;
    *(f32 *)(obj + 0xE4) = 0.0f;
    *(f32 *)(obj + 0x70) = 0.0f;
    *(f32 *)(obj + 0x78) = 0.0f;
    *(f32 *)(obj + 0xEC) = 0.0f;
    *(f32 *)(obj + 0x74) = 1.0f;
    math_mtx4Identity(obj + 0x2C, obj);
    *(s8 *)(obj + 0xC6) = 0;
    *(s8 *)(obj + 0xC7) = 0;
    *(s8 *)(obj + 0xC8) = 0;
    *(s8 *)(obj + 0xC9) = 0;
    *(s16 *)(obj + 0xC4) = 0;
    *(s32 *)(obj + 0xDC) = 0;
    *(f32 *)(obj + 0x20) = 0.0f;
    *(f32 *)(obj + 0x24) = 0.0f;
    *(f32 *)(obj + 0x28) = 0.0f;
    *(f32 *)(obj + 0x7C) = 0.0f;
    *(f32 *)(obj + 0x80) = 0.0f;
    *(f32 *)(obj + 0xF4) = 0.0f;
    *(f32 *)(obj + 0xB0) = 0.0f;
    *(f32 *)(obj + 0xAC) = 0.0f;
    *(f32 *)(obj + 0xD4) = 0.0f;
    *(f32 *)(obj + 0xCC) = 0.0f;
    *(f32 *)(obj + 0xD0) = 0.0f;
}
