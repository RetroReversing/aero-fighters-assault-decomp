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

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK calcAngularDistance(M2C_UNK *, M2C_UNK *);        /* extern */
void *getVehicleObj(s32);                           /* extern */
extern M2C_UNK D_8032B7C8;
extern M2C_UNK D_8032B7DC;

/* Fetches the state of vehicle and target (asserting both exist) and passes both to calcAngularDistance; the result is not used here. */ /* Gets the state of two vehicles (asserting that each exists) and computes the angular distance between them. */ void func_80317594(s32 arg0, s32 vehicle, s32 target) {
    s32 stateA[16];
    s32 stateB[16];
    u8 *vehObjA;
    u8 *vehObjB;
    void *vtblA;
    void *vtblB;

    if (vehicle == 0) {
        do { debugPrintf(&D_8032B7C8, &D_8032B7DC, target); *(s32 *)0 = (s32)(0x29A); } while (0);
    }
    vehObjA = getVehicleObj(vehicle);
    vtblA = M2C_FIELD(vehObjA, M2C_UNK **, 0xD8);
    M2C_FIELD(vtblA, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(vtblA, s16 *, 0x10) + vehObjA, stateA);
    vehObjB = getVehicleObj(target);
    vtblB = M2C_FIELD(vehObjB, M2C_UNK **, 0xD8);
    M2C_FIELD(vtblB, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(vtblB, s16 *, 0x10) + vehObjB, stateB);
    calcAngularDistance(stateA, stateB);
}

