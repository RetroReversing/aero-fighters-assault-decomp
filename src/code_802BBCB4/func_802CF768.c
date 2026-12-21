#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 vec2Dist(f32, f32);
f32 approxAtan2(f32, f32);
extern f32 angleBackward;

/* Returns the heading angle in the x/z plane from object `to` toward object `from`; falls back to 0 or pi when the z delta is zero. */ f32 func_802CF768(void *from, void *to) {
    f32 dir[2];
    f32 negDz;
    f32 dx;
    f32 invLen;

    dx = (*(f32 *)((char *)(from) + 0x30)) - (*(f32 *)((char *)(to) + 0x30)); negDz = -((*(f32 *)((char *)(from) + 0x34)) - (*(f32 *)((char *)(to) + 0x34)));
    if (negDz == 0.0f) {
        f32 ret;
        if (dx >= 0.0f) {
            ret = 0.0f;
        } else {
            ret = angleBackward;
        }
        return ret;
    }
    dir[1] = negDz;
    dir[0] = dx;
    invLen = 1.0f / vec2Dist(negDz, dx);
    return approxAtan2(dir[0] * invLen, dir[1] * invLen);
}

