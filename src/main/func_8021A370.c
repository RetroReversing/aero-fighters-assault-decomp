#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 f32Sqrt(f32);

/* Writes the unit direction from the target to the point at fraction t along start→end into outDir (defaults to +Z when the distance is zero). */ void func_8021A370(f32 startX, f32 startY, f32 startZ, f32 endX, f32 endY, f32 endZ, f32 t, f32 targetX, f32 targetY, f32 targetZ, f32 *outDir) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    dx = (((endX - startX) * t) + startX) - targetX;
    dy = (((endY - startY) * t) + startY) - targetY;
    dz = (((endZ - startZ) * t) + startZ) - targetZ;
    len = f32Sqrt((dx * dx) + (dy * dy) + (dz * dz));
    if (len != 0.0f) {
        dx /= len;
        dy /= len;
        dz /= len;
    } else {
        dx = 0.0f;
        dy = 0.0f;
        dz = 1.0f;
    }
    outDir[0] = dx;
    outDir[1] = dy;
    outDir[2] = dz;
}

