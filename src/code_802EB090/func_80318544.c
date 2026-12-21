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

s32 debugPrintf();
s32 approxPosDistance();
void *getVehicleObj();
extern char D_8032BAC0[];
extern char D_8032BAD4[];
extern char D_8032BAE8[];
extern char D_8032BAFC[];

/* Gets the world positions of two vehicles through their vtables and computes the distance between them; halts on a null vehicle pointer. */ void func_80318544(s32 reserved, s32 vehicleA, s32 vehicleB) {
    s32 posA[16];
    s32 posB[16];
    u8 *partA;
    u8 *partB;
    void *vtblA;
    void *vtblB;

    if (vehicleA == 0) {
        debugPrintf(D_8032BAC0, D_8032BAD4);
        *(s32 *)NULL = 0x29A;
    }
    if (vehicleB == 0) {
        debugPrintf(D_8032BAE8, D_8032BAFC);
        *(s32 *)NULL = 0x29A;
    }
    partA = getVehicleObj(vehicleA);
    vtblA = M2C_FIELD(partA, s32 **, 0xD8);
    M2C_FIELD(vtblA, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(vtblA, s16 *, 0x10) + partA, posA);
    partB = getVehicleObj(vehicleB);
    vtblB = M2C_FIELD(partB, s32 **, 0xD8);
    M2C_FIELD(vtblB, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(vtblB, s16 *, 0x10) + partB, posB);
    approxPosDistance(posA, posB);
}

