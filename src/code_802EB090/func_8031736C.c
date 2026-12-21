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
extern void *gVehicleManager;

/* Stores newState in *state, then bumps the vehicle manager's counter for it: +8 for state 1 and +0xC for state 2. */
void func_8031736C(s32 *state, s32 newState) {
    *state = newState;
    if (newState == 1) {
        M2C_FIELD(gVehicleManager, s32 *, 8) = (s32) (M2C_FIELD(gVehicleManager, s32 *, 8) + 1);
        return;
    }
    if (*state == 2) {
        M2C_FIELD(gVehicleManager, s32 *, 0xC) = (s32) (M2C_FIELD(gVehicleManager, s32 *, 0xC) + 1);
    }
}
