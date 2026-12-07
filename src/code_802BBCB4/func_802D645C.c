#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80234AF0();
void func_802CF1FC(f32, f32, s32, s32, f32, f32, void *);
extern f32 D_80343284;
extern f32 D_80343288;
extern f32 D_8034328C;

void func_802D645C(u8 *arg0, f32 arg1) {
    f32 sp38;
    f32 var_fv1;
    f32 temp_fv1;
    f32 var_fs0;

    
    if (func_80234AF0() > 0.5f) {
        arg1 *= -1.0f;
    }
    temp_fv1 = arg1 * D_80343284;
    *(f32 *)(arg0 + 0xF4) = *(f32 *)(arg0 + 0xF4) + temp_fv1;
    sp38 = temp_fv1;
    var_fv1 = temp_fv1;
    if (func_80234AF0() > 0.5f) {
        arg1 *= -1.0f;
        var_fv1 = arg1 * D_80343288;
    }
    *(f32 *)(arg0 + 0x24) = *(f32 *)(arg0 + 0x24) + var_fv1;
    if (func_80234AF0() > 0.5f) {
        arg1 *= -1.0f;
    }
    *(f32 *)(arg0 + 0x28) = *(f32 *)(arg0 + 0x28) + (arg1 * D_8034328C);
    func_802CF1FC(*(f32 *)(arg0 + 0x5C), *(f32 *)(arg0 + 0x60), *(s32 *)(arg0 + 0x64), *(s32 *)(arg0 + 0x20), *(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), arg0 + 0x2C);
}
