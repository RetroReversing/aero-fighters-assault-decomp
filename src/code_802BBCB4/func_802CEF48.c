#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 getChanMatrix();
f32 func_8022ADA8(f32, f32);
f32 approxAtan2(f32, f32);
f32 approxLength3(f32, f32, f32);
extern f32 D_80342A10;
extern f32 D_80342A14;

/* Computes the yaw and pitch angles (radians) from channel chanIndex's matrix position toward a target point, writing them to outYaw and outPitch. */ void func_802CEF48(s32 chanIndex, f32 targetX, f32 targetY, f32 targetZ, f32 *outYaw, f32 *outPitch) {
    f32 mtx[4][4];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 totalDist;
    f32 horizDist;
    f32 invTotalDist;
    f32 invHorizDist;

    getChanMatrix(chanIndex, 1, mtx);
    dx = mtx[3][0] - targetX;
    dy = mtx[3][1] - targetY;
    dz = mtx[3][2] - targetZ;
    horizDist = func_8022ADA8(dx, dy);
    totalDist = approxLength3(dx, dy, dz);
    invTotalDist = 1.0f / totalDist;
    *outPitch = D_80342A10 - approxAtan2(dz * invTotalDist, horizDist * invTotalDist);
    invHorizDist = 1.0f / horizDist;
    *outYaw = approxAtan2(dy * invHorizDist, dx * invHorizDist) + D_80342A14;
}

