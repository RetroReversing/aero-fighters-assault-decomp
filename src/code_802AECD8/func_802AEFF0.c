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

s32 getVehicleActive(s32);
s32 getVehicleState(void *);

/* Releases the slot's handles at +0x6EEC..+0x6EF4 once its status (+0x365C) is 1..4; mode 1 does the work, mode 2 is a stub, and it always returns 1. */ s32 func_802AEFF0(u8 *slots, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 mode) {
    void *statusPtr;

    if (mode != 1) {
        if (mode != 2) {

        }
    } else {
        statusPtr = slots + 0x365C;
        if (getVehicleState(statusPtr) == 3) {
            if (M2C_FIELD(slots, s32 *, 0x6EEC) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(slots, s32 *, 0x6EF0) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(slots, s32 *, 0x6EF4) != 0) && (getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (getVehicleState(statusPtr) == 2) {
            if (M2C_FIELD(slots, s32 *, 0x6EEC) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(slots, s32 *, 0x6EF0) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(slots, s32 *, 0x6EF4) != 0) && (getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (getVehicleState(statusPtr) == 1) {
            if (M2C_FIELD(slots, s32 *, 0x6EEC) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(slots, s32 *, 0x6EF0) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(slots, s32 *, 0x6EF4) != 0) && (getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (getVehicleState(statusPtr) == 4) {
            if (M2C_FIELD(slots, s32 *, 0x6EEC) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(slots, s32 *, 0x6EF0) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF0));
            }
            if (M2C_FIELD(slots, s32 *, 0x6EF4) != 0) {
                getVehicleActive((s32)M2C_FIELD(slots, s32 *, 0x6EF4));
            }
        }
    }
    return 1;
}

