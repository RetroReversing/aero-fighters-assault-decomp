#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
s32 func_802141C8(s32, f32, f32, f32, f32, f32, f32, s32 *, f32 **, s32 *);
f32 func_802DA3D0(s32 arg0, f32 arg1, f32 arg2) {
    s32 sp44;
    f32 *sp40;
    s32 sp3C;
    s32 ret;
    f32 var_fv1;

    var_fv1 = 0.0f;
    ret = func_802141C8(4, arg1, arg2, 200.0f, arg1, arg2, 10.0f, &sp44, &sp40, &sp3C);
    if (ret) {
        var_fv1 = 200.0f - 200.0f * *sp40 + 3.5f;
    }
    return var_fv1;
}
#ifdef __cplusplus
}
#endif

