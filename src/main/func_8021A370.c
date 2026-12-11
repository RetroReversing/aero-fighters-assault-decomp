#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022AA40(f32);

void func_8021A370(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 *arg10) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    dx = (((arg3 - arg0) * arg6) + arg0) - arg7;
    dy = (((arg4 - arg1) * arg6) + arg1) - arg8;
    dz = (((arg5 - arg2) * arg6) + arg2) - arg9;
    len = func_8022AA40((dx * dx) + (dy * dy) + (dz * dz));
    if (len != 0.0f) {
        dx /= len;
        dy /= len;
        dz /= len;
    } else {
        dx = 0.0f;
        dy = 0.0f;
        dz = 1.0f;
    }
    arg10[0] = dx;
    arg10[1] = dy;
    arg10[2] = dz;
}

