#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, void *);
M2C_UNK getPlanarAngleBetween(f32 *, f32 *);
M2C_UNK math_mtx4Identity(f32 *);
extern M2C_UNK D_8032B87C;
extern M2C_UNK D_8032B890;

/* Computes the planar angle from the vehicle's object position to the target point (targetX, targetY, targetZ) and discards it; asserts if the vehicle has no object. */ /* Returns the planar bearing from the vehicle's object position to the target point (targetX, targetY, targetZ); asserts if the vehicle has no object. */ void func_80317ED4(void *vehicle, f32 targetX, f32 targetY, f32 targetZ) {
    f32 sp70[16];
    f32 sp30[16];
    s32 sp20[2];
    void *temp_v0;
    void *obj;

    obj = M2C_FIELD(vehicle, void **, 0xC);
    if (obj == NULL) {
        debugPrintf(&D_8032B87C, &D_8032B890, vehicle);
        *((s32 *)NULL) = 0x29A;
        obj = M2C_FIELD(vehicle, void **, 0xC);
    }
    temp_v0 = M2C_FIELD(obj, void **, 0xD8);
    M2C_FIELD(temp_v0, M2C_UNK (**)(s8 *, f32 *, void *), 0x14)((s8 *)obj + M2C_FIELD(temp_v0, s16 *, 0x10), sp70, vehicle);
    math_mtx4Identity(sp30);
    sp30[12] = targetX;
    sp30[13] = targetY;
    sp30[14] = targetZ;
    getPlanarAngleBetween(sp70, sp30);
}
