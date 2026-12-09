extern f32 D_80342A24;
extern f32 D_80342A28;
extern f32 D_80342A2C;
extern f32 D_80342A30;

f32 func_802CF450(f32 arg0, f32 arg1) {
    f32 temp_fv0;
    f32 var_fv1;
    f32 wrap;
    f32 step;
    f32 lo;

    if (D_80342A24 < arg0) {
        do {
            arg0 -= D_80342A28;
        } while (D_80342A24 < arg0);
    }
    step = D_80342A2C;
    lo = D_80342A30;
    if (arg0 < lo) {
        do {
            arg0 += step;
        } while (arg0 < lo);
    }
    if (D_80342A24 < arg1) {
        do {
            arg1 -= step;
        } while (D_80342A24 < arg1);
    }
    if (arg1 < lo) {
        do {
            arg1 += step;
        } while (arg1 < lo);
    }
    temp_fv0 = arg1 - arg0;
    var_fv1 = temp_fv0;
    if (D_80342A24 < temp_fv0) {
        var_fv1 = temp_fv0 - step;
    } else if (temp_fv0 < lo) {
        var_fv1 = temp_fv0 + step;
    }
    return var_fv1;
}
