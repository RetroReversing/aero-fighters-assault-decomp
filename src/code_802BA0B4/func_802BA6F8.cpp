#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8028C240(s32, f32 *, f32 *, f32 *);

s32 func_802BA6F8(s32 arg0, f32 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    func_8028C240(arg2, &sp3C, &sp38, &sp34);
    x = sp3C * arg1[0] + sp38 * arg1[4] + sp34 * arg1[8] + arg1[12];
    y = sp3C * arg1[1] + sp38 * arg1[5] + sp34 * arg1[9] + arg1[13];
    z = sp3C * arg1[2] + sp38 * arg1[6] + sp34 * arg1[10] + arg1[14];
    w = sp3C * arg1[3] + sp38 * arg1[7] + sp34 * arg1[11] + arg1[15];
    x = x / w;
    y = y / w;
    z = z / w;
    if (x < -1.0f || x > 1.0f || y < -1.0f || y > 1.0f || z > 1.0f) {
        return 0;
    }
    *arg3 = (s32)((x * 160.0f) + 160.0f);
    *arg4 = (s32)((y * 120.0f) + 120.0f);
    return 1;
}

