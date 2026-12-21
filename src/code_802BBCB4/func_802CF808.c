#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 vec2Dist(f32, f32);
f32 approxAtan2(f32, f32);
f32 approxLength3(f32, f32, f32);
extern f32 D_80342A40;
extern f32 D_80342A44;

/* Returns the vertical (pitch) angle in radians from origin up to target, or +/-pi/2 when the target is directly above or below. */ f32 func_802CF808(u8 *target, u8 *origin) {
    f32 dx;
    f32 dz;
    f32 dy;
    f32 horizDist;
    f32 invLen;

    dx = *(f32 *)(target + 0x30) - *(f32 *)(origin + 0x30);
    dz = *(f32 *)(target + 0x34) - *(f32 *)(origin + 0x34);
    dy = *(f32 *)(target + 0x38) - *(f32 *)(origin + 0x38);
    horizDist = vec2Dist(dx, dz);
    if (horizDist == 0.0f) {
        f32 tmp;
        if (dy >= 0.0f) {
            tmp = D_80342A40;
        } else {
            tmp = D_80342A44;
        }
        return tmp;
    }
    invLen = 1.0f / approxLength3(dx, dz, dy);
    return approxAtan2(dy * invLen, horizDist * invLen);
}
