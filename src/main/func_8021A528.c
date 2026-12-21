#include "decompdecomp_sync_0ed05bee6f36f051dc57.h"
#line 1 "func.c"
/* Copies one of the actor's three stored vectors (0x10 apart) into dst, negated for negative modes. */
void func_8021A528(Vec3Entry *src, s16 mode, Vec3f *dst) {
    switch (mode) {
    case -1:
        dst->x = (f32) -src[0].x;
        dst->y = (f32) -src[0].y;
        dst->z = (f32) -src[0].z;
        return;
    case 1:
        dst->x = (f32) src[0].x;
        dst->y = (f32) src[0].y;
        dst->z = (f32) src[0].z;
        return;
    case -2:
        dst->x = (f32) -src[1].x;
        dst->y = (f32) -src[1].y;
        dst->z = (f32) -src[1].z;
        return;
    case 2:
        dst->x = (f32) src[1].x;
        dst->y = (f32) src[1].y;
        dst->z = (f32) src[1].z;
        return;
    case -3:
        dst->x = (f32) -src[2].x;
        dst->y = (f32) -src[2].y;
        dst->z = (f32) -src[2].z;
        return;
    case 3:
        dst->x = (f32) src[2].x;
        dst->y = (f32) src[2].y;
        dst->z = (f32) src[2].z;
        /* fallthrough */
    default:
        return;
    }
}
