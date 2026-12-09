s32 func_8020664C();
f32 func_8022ADA8(f32, f32);
f32 func_8022AE1C(f32, f32);
f32 func_802D054C(f32, f32, f32);
extern f32 D_80342A10;
extern f32 D_80342A14;

void func_802CEF48(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    f32 sp24;
    f32 sp38[15];
    f32 temp_fa0;
    f32 sp34;
    f32 sp2C;
    f32 sp30;
    f32 temp_fa1;
    f32 temp_fv1;
    f32 temp_fv1_2;

    func_8020664C(arg0, 1, sp38);
    temp_fa0 = sp38[12] - arg1;
    sp34 = temp_fa0;
    temp_fa1 = sp38[13] - arg2;
    sp30 = temp_fa1;
    sp2C = sp38[14] - arg3;
    sp24 = func_8022ADA8(temp_fa0, temp_fa1);
    temp_fv1 = 1.0f / func_802D054C(sp34, temp_fa1, sp2C);
    *arg5 = D_80342A10 - func_8022AE1C(sp2C * temp_fv1, sp24 * temp_fv1);
    temp_fv1_2 = 1.0f / sp24;
    *arg4 = func_8022AE1C(sp30 * temp_fv1_2, sp34 * temp_fv1_2) + D_80342A14;
}
