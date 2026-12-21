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

M2C_UNK addVehicleMounts();                            /* extern */
M2C_UNK initVehicleSubObjects(s32);                         /* extern */
void *getAuxSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK setSubObjectLink(void *);                      /* extern */
M2C_UNK setFireBaseChanceMode1();                            /* extern */
M2C_UNK setFireBaseChanceMode2();                            /* extern */
M2C_UNK setObjectAngle(void *, M2C_UNK);             /* extern */
M2C_UNK setObjectPosition(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Sets up a vehicle's sub-objects and mounts, places it at its spawn position and angle, and clears the aux slot's flag bits. */ s32 func_80299F0C(s32 subObjectMode, s32 auxSlotId, M2C_UNK arg2, u8 *vehicle) {
    void *auxSlot;
    void *vtable;

    addVehicleMounts();
    initVehicleSubObjects(subObjectMode);
    vtable = M2C_FIELD(vehicle, M2C_UNK **, 0x1A0);
    do { do { M2C_FIELD(vtable, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(vtable, s16 *, 0xB0) + vehicle, 4, vehicle); } while (0); } while (0);
    do { do { setObjectPosition(vehicle, 0xC59C4000, 0xC2B40000, 0x41A00000); } while (0); } while (0);
    do { do { setObjectAngle(vehicle, 0x43870000); } while (0); } while (0);
    auxSlot = getAuxSlot(auxSlotId, 1);
    M2C_FIELD(auxSlot, s32 *, 0x78) = (s32) (M2C_FIELD(auxSlot, s32 *, 0x78) & ~0x3004);
    setSubObjectLink(auxSlot);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}

