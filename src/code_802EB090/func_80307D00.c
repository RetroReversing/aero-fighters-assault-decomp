#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK uvDobjFreeId(s32);                    /* extern */
M2C_UNK stopEmitterSlot(s32, void *);                 /* extern */
extern s32 gVehicleManager;

/* Frees the vehicle's dobj id (if assigned) and stops its two emitter slots in the vehicle manager's table. */ void func_80307D00(u8 *vehicle) {
    s32 dobjId;

    dobjId = M2C_FIELD(vehicle, s32 *, 4);
    if (dobjId != 0xFFFF) {
        uvDobjFreeId(dobjId);
    }
    stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x384);
    stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x38C);
}

