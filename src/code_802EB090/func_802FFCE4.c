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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK destroyLinkedObject(void *, M2C_UNK);             /* extern */
M2C_UNK stopEmitterSlot(s32, void *);                 /* extern */
M2C_UNK teardownObjBase(void *, M2C_UNK);             /* extern */
extern s32 gVehicleManager;
extern M2C_UNK sVehicleVtbl;

/* Frees a vehicle: resets its vtable, releases its UV model id and the six sub-objects, then frees the block itself when flags bit 0 is set. */ void func_802FFCE4(u8 *vehicle, s32 flags) {
    if (vehicle != NULL) {
        M2C_FIELD(vehicle, M2C_UNK **, 0x1A0) = &sVehicleVtbl;
        uvDobjFreeId(M2C_FIELD(vehicle, s32 *, 4));
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x370);
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x378);
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x380);
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x388);
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x390);
        stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0x398);
        destroyLinkedObject(vehicle + 0x1A4, 2);
        teardownObjBase(vehicle, 0);
        if (flags & 1) {
            SystemHeap_Free(vehicle);
        }
    }
}

