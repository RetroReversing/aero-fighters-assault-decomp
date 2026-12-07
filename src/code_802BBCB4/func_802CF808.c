#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022ADA8(f32, f32);
f32 func_8022AE1C(f32, f32);
f32 func_802D054C(f32, f32, f32);
extern f32 D_80342A40;
extern f32 D_80342A44;

f32 func_802CF808(u8 *arg0, u8 *arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 sp1C;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fa0 = *(f32 *)(arg0 + 0x30) - *(f32 *)(arg1 + 0x30);
    temp_fa1 = *(f32 *)(arg0 + 0x34) - *(f32 *)(arg1 + 0x34);
    sp1C = *(f32 *)(arg0 + 0x38) - *(f32 *)(arg1 + 0x38);
    temp_fv0 = func_8022ADA8(temp_fa0, temp_fa1);
    if (temp_fv0 == 0.0f) {
        f32 tmp;
        if (sp1C >= 0.0f) {
            tmp = D_80342A40;
        } else {
            tmp = D_80342A44;
        }
        return tmp;
    }
    temp_fv1 = 1.0f / func_802D054C(temp_fa0, temp_fa1, sp1C);
    return func_8022AE1C(sp1C * temp_fv1, temp_fv0 * temp_fv1);
}
