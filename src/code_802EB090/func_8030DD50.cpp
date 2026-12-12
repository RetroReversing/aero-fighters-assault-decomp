#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803025AC(s32, s32, f32, s32);
s32 func_803025E4(s32, s32, f32);
extern f32 D_80346990;

void func_8030DD50(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    f32 u;
    f32 w;

    u = arg2 * (f32)2;
    w = *(f32 *)((char *)&arg3) + arg4 * arg2;
    if (u < 0.0f) {
        u = 0.0f;
    } else if (1.0f < u) {
        u = 1.0f;
    }
    if (w < D_80346990) {
        w = D_80346990;
    } else if (2.0f < w) {
        w = 2.0f;
    }
    func_803025AC(arg0 + 0x8F4, arg1, u, arg0);
    func_803025E4(arg0 + 0x8F4, arg1, w);
}

