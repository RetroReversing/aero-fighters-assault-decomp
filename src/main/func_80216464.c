#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns 1 if the point (x, y, z) lies within radius of the sphere centre (cx, cy, cz), else 0. */
s32 func_80216464(f32 x, f32 y, f32 z, f32 cx, f32 cy, f32 cz, f32 radius) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = x - cx;
    dy = y - cy;
    dz = z - cz;
    if (((dx * dx) + (dy * dy) + (dz * dz)) <= (radius * radius)) {
        return 1;
    }
    return 0;
}
