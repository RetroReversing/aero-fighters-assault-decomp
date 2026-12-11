#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8020664C();
f32 func_8022ADA8(f32, f32);
f32 func_8022AE1C(f32, f32);
f32 func_802D054C(f32, f32, f32);
extern f32 D_80342A10;
extern f32 D_80342A14;

void func_802CEF48(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    f32 mtx[4][4];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist3;
    f32 dist2;
    f32 inv3;
    f32 inv2;

    func_8020664C(arg0, 1, mtx);
    dx = mtx[3][0] - arg1;
    dy = mtx[3][1] - arg2;
    dz = mtx[3][2] - arg3;
    dist2 = func_8022ADA8(dx, dy);
    dist3 = func_802D054C(dx, dy, dz);
    inv3 = 1.0f / dist3;
    *arg5 = D_80342A10 - func_8022AE1C(dz * inv3, dist2 * inv3);
    inv2 = 1.0f / dist2;
    *arg4 = func_8022AE1C(dy * inv2, dx * inv2) + D_80342A14;
}

