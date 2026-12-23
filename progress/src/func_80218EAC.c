u16 getObjBoxMask(f32, f32, void *, f32, f32);
extern f32 sVerticalSlopeSentinel;

u16 func_80218EAC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, void *arg12) {
    f32 sp4C;
    f32 sp50;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_ft4;
    f32 temp_ft4;
    f32 var_ft5;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_v0;
    u16 var_a0;
    u16 var_a1;

    var_a0 = 0;
    var_a1 = 0;
    if (arg4 < arg6) {
        var_ft5 = arg4;
        var_fs0 = arg6;
    } else {
        var_ft5 = arg6;
        var_fs0 = arg4;
    }
    sp50 = arg9 - arg8;
    sp4C = arg10 - arg11;
    temp_fa0 = 0.25f * sp50;
    if (arg5 < arg7) {
        var_fs1 = arg5;
        var_fs2 = arg7;
    } else {
        var_fs1 = arg7;
        var_fs2 = arg5;
    }
    temp_ft4 = 2.0f * temp_fa0;
    var_fv0 = -temp_fa0;
    var_v0 = 0;
    temp_fa1 = 0.25f * sp4C;
    var_fv1 = -temp_fa1;
    if (var_fv0 <= temp_ft4) {
        do {
            if ((var_ft5 <= var_fv0) && ((var_fv0 - temp_fa0) <= var_fs0)) {
                var_a1 |= (0x8888 >> var_v0);
            }
            var_fv0 += temp_fa0;
            var_v0 += 1;
        } while ((var_fv0 <= temp_ft4) && (var_v0 != 4));
    }
    var_fv0 = 2.0f * temp_fa1;
    var_v0 = 0;
    if (var_fv1 <= var_fv0) {
        do {
            if ((var_fs1 <= var_fv1) && ((var_fv1 - temp_fa1) <= var_fs2)) {
                var_a0 |= (0xF000 >> (var_v0 * 4));
            }
            var_fv1 += temp_fa1;
            var_v0 += 1;
        } while ((var_fv1 <= var_fv0) && (var_v0 != 4));
    }
    if (arg2 != arg0) {
        var_fv1 = (arg3 - arg1) / (arg2 - arg0);
        var_ft4 = arg3 - (var_fv1 * arg2);
    } else {
        var_fv1 = sVerticalSlopeSentinel;
        var_ft4 = arg2;
    }
    { s32 res = getObjBoxMask(sp50, sp4C, arg12, var_fv1, var_ft4);
    return (u16)(var_a0 & var_a1) & res; }
}
