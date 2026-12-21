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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initVehicleEffectSlots(void *);                      /* extern */
M2C_UNK initDebrisObjectState(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029C89C(void *, void *);              /* extern */
M2C_UNK setSlotPoolEntry(s32, void *, void *);         /* extern */
M2C_UNK func_80318C08(void *, M2C_UNK);             /* extern */
M2C_UNK setObjectAngle(void *, f32);             /* extern */
M2C_UNK setObjectPosition(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setVehicleVelocityChecked(void *, M2C_UNK);             /* extern */
extern s32 gSlotBase;

/* Sets up a vehicle's two gun mount sub-objects, each with its own position, angle and effect slots, and links them. */ void func_802D803C(u8 *vehicle) {
    void *rightMount;
    void *leftMount;
    void *leftOps;
    void *leftOps2;
    void *rightOps;
    void *rightOps2;

    leftMount = vehicle + 0x70;
    M2C_FIELD(vehicle, s32 *, 0x14) = (s32) gSlotBase;
    initDebrisObjectState(leftMount, 0xB0);
    leftOps = M2C_FIELD(vehicle, M2C_UNK **, 0x210);
    M2C_FIELD(leftOps, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(leftOps, s16 *, 0xB0) + vehicle + 0x70, 1);
    leftOps2 = M2C_FIELD(vehicle, M2C_UNK **, 0x210);
    M2C_FIELD(leftOps2, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(leftOps2, s16 *, 0xB8) + vehicle + 0x70, 0x28);
    setObjectPosition(leftMount, 0x45098000, 0x43160000, 0xC0400000);
    setObjectAngle(leftMount, 0.0f);
    setVehicleVelocityChecked(leftMount, 0x41000000);
    initVehicleEffectSlots(leftMount);
    rightMount = vehicle + 0x159C;
    initDebrisObjectState(rightMount, 0xB0);
    rightOps = M2C_FIELD(vehicle, M2C_UNK **, 0x173C);
    M2C_FIELD(rightOps, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(rightOps, s16 *, 0xB0) + vehicle + 0x159C, 1);
    rightOps2 = M2C_FIELD(vehicle, M2C_UNK **, 0x173C);
    M2C_FIELD(rightOps2, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(rightOps2, s16 *, 0xB8) + vehicle + 0x159C, 0x29);
    func_80318C08(rightMount, 0x41100000);
    setObjectPosition(rightMount, 0x452F0000, 0xC1C80000, 0xC0400000);
    setObjectAngle(rightMount, 0);
    setVehicleVelocityChecked(rightMount, 0x41000000);
    setSlotPoolEntry(M2C_FIELD(vehicle, s32 *, 0x14), rightMount, leftMount);
    func_8029C89C(leftMount, rightMount);
}

