#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to calcVehicleTargetAngle (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, void *);
M2C_UNK getPartWorldPos(s32, f32 *, f32 *, f32 *);
M2C_UNK getPlanarAngleBetween(f32 *, f32 *);
M2C_UNK math_mtx4Identity(f32 *);
extern M2C_UNK D_8032B824;
extern M2C_UNK D_8032B838;

/* Gets a vehicle part's bearing matrix: asserts the vehicle's base at +0xC is set, gets the part's local matrix through its class, builds a world-position matrix from getPartWorldPos and combines the two. */ void func_80317D98(void *vehicle, s32 partId) {
    f32 sp70[16];
    f32 sp30[16];
    f32 sp2C, sp28, sp24;
    void *partClass;
    void *base;

    base = M2C_FIELD(vehicle, void **, 0xC);
    if (base == NULL) {
        debugPrintf(&D_8032B824, &D_8032B838, vehicle);
        *((s32 *)NULL) = 0x29A;
        base = M2C_FIELD(vehicle, void **, 0xC);
    }
    partClass = M2C_FIELD(base, void **, 0xD8);
    M2C_FIELD(partClass, M2C_UNK (**)(s8 *, f32 *, void *), 0x14)((s8 *)base + M2C_FIELD(partClass, s16 *, 0x10), sp70, vehicle);
    getPartWorldPos(partId, &sp2C, &sp28, &sp24);
    math_mtx4Identity(sp30);
    sp30[12] = sp2C;
    sp30[13] = sp28;
    sp30[14] = sp24;
    getPlanarAngleBetween(sp70, sp30);
}

