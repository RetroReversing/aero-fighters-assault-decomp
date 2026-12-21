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

M2C_UNK destroyDobjWithParts(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
M2C_UNK func_80322BA0();                            /* extern */
extern M2C_UNK gVehicleObjectVtable;
extern M2C_UNK destroyVehicleBase;
extern M2C_UNK destroyTurretPart;

/* Destroys a vehicle object: resets its vtable, destroys its sub-object arrays and parts, and frees the block when flags bit 0 is set. */
void func_8032271C(u8 *vehicle, s32 flags) {
    if (vehicle != NULL) {
        M2C_FIELD(vehicle, M2C_UNK **, 0x6C) = &gVehicleObjectVtable;
        func_80322BA0();
        SystemHeap_RunBlockFunc1Reverse(vehicle + 0x2C8C, 6, 0x6A0, &destroyVehicleBase, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(vehicle + 0xC0C, 4, 0x820, &destroyTurretPart, 0, 0);
        destroyDobjWithParts(vehicle + 0x70, 2);
        destroyBaseObj(vehicle, 0);
        if (flags & 1) {
            SystemHeap_Free(vehicle);
        }
    }
}
