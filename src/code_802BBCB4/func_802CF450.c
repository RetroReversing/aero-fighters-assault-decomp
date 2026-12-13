#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80342A24;
extern f32 D_80342A28;
extern f32 D_80342A2C;
extern f32 D_80342A30;

f32 func_802CF450(f32 arg0, f32 arg1) {
    f32 temp_fv0;
    f32 var_fv1;
    f32 wrap;
    f32 step;

    if (3.1415927f < arg0) {
        do {
            arg0 -= 6.2831855f;
        } while (3.1415927f < arg0);
    }
    step = 6.2831855f;
    do { if (arg0 < (-3.1415927f)) {
        do {
            arg0 += step;
        } while (arg0 < (-3.1415927f));
    } } while (0);
    if (3.1415927f < arg1) {
        do {
            arg1 -= step;
        } while (3.1415927f < arg1);
    }
    if (arg1 < (-3.1415927f)) {
        do {
            arg1 += step;
        } while (arg1 < (-3.1415927f));
    }
    temp_fv0 = arg1 - arg0;
    var_fv1 = temp_fv0;
    if (3.1415927f < temp_fv0) {
        var_fv1 = temp_fv0 - step;
    } else if (temp_fv0 < (-3.1415927f)) {
        var_fv1 = temp_fv0 + step;
    }
    return var_fv1;
}
