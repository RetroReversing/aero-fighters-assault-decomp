#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Writes the cross product a x b into dst. All three are 3-float vectors. */
void func_80234C78(f32 *dst, f32 *a, f32 *b) {
    f32 ax;
    f32 ay;
    f32 az;
    f32 bx;
    f32 by;
    f32 bz;

    ax = a[0];
    ay = a[1];
    az = a[2];
    bx = b[0];
    by = b[1];
    bz = b[2];
    dst[0] = (f32) ((ay * bz) - (az * by));
    dst[1] = (f32) -((ax * bz) - (az * bx));
    dst[2] = (f32) ((ax * by) - (ay * bx));
}
