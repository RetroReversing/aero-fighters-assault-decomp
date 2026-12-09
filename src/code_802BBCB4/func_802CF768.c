#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022ADA8(f32, f32);
f32 func_8022AE1C(f32, f32);
extern f32 D_80342A3C;

f32 func_802CF768(void *arg0, void *arg1) {
    f32 sp18[2];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv1;

    temp_fa1 = (*(f32 *)((char *)(arg0) + 0x30)) - (*(f32 *)((char *)(arg1) + 0x30)); temp_fa0 = -((*(f32 *)((char *)(arg0) + 0x34)) - (*(f32 *)((char *)(arg1) + 0x34)));
    if (temp_fa0 == 0.0f) {
        f32 ret;
        if (temp_fa1 >= 0.0f) {
            ret = 0.0f;
        } else {
            ret = D_80342A3C;
        }
        return ret;
    }
    sp18[1] = temp_fa0;
    sp18[0] = temp_fa1;
    temp_fv1 = 1.0f / func_8022ADA8(temp_fa0, temp_fa1);
    return func_8022AE1C(sp18[0] * temp_fv1, sp18[1] * temp_fv1);
}

