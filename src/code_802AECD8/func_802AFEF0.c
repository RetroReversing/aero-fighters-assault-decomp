#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void resetVehicleAudio(void *arg0);

/* Sets the vehicle's move target position (x, y, z) and mode 0xD; when target is not the vehicle's default slot, it also resets the fallback sub-state. */
void func_802AFEF0(u8 *vehicle, s32 target, f32 x, f32 y, f32 z) {
    void *fallbackTarget;

    if ((s32)target == (s32)(vehicle + 0x4E3C)) {
        M2C_FIELD(vehicle, f32 *, 0x4E2C) = x;
        M2C_FIELD(vehicle, f32 *, 0x4E30) = y;
        M2C_FIELD(vehicle, f32 *, 0x4E34) = z;
        M2C_FIELD(vehicle, s32 *, 0x65B4) = 0xD;
        return;
    }
    M2C_FIELD(vehicle, s32 *, 0x4E1C) = target;
    M2C_FIELD(vehicle, f32 *, 0x4E20) = x;
    M2C_FIELD(vehicle, f32 *, 0x4E24) = y;
    M2C_FIELD(vehicle, f32 *, 0x4E28) = z;
    fallbackTarget = vehicle + 0x365C;
    M2C_FIELD(vehicle, s32 *, 0x4E18) = 0xD;
    if ((s32)target != (s32)fallbackTarget) {
        resetVehicleAudio(fallbackTarget);
    }
}

