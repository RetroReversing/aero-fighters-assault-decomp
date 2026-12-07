#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u8 func_8030361C(s32, u8);
s32 func_8030363C(s32, s32);
s32 func_80303894(s32, f32, f32, s32);
extern s32 D_8032AA8C;

u8 func_8030382C(s32 arg0, u8 arg1, s32 arg2) {
    u8 sp1F;

    sp1F = func_8030361C(arg0, arg1);
    if (sp1F != 0) {
        D_8032AA8C = arg1;
        func_80303894(arg0, 0.0f, 0.0f, 0);
        func_8030363C(arg0, arg2);
    }
    return sp1F;
}
