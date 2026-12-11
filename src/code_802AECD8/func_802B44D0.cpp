#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802B44D0(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    x = arg4 * arg0[0] + arg5 * arg0[4] + arg6 * arg0[8] + arg0[12];
    y = arg4 * arg0[1] + arg5 * arg0[5] + arg6 * arg0[9] + arg0[13];
    z = arg4 * arg0[2] + arg5 * arg0[6] + arg6 * arg0[10] + arg0[14];
    w = arg4 * arg0[3] + arg5 * arg0[7] + (&arg6)[0] * arg0[11] + arg0[15];
    *arg1 = x / w;
    *arg2 = y / w;
    *arg3 = z / w;
}
