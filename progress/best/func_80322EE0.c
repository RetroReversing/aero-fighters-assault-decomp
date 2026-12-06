void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
s32 func_802D0154(void *, f32, s32);
extern f32 D_80347ADC;
extern f32 D_80347AE0;
extern f32 D_80347AE4;

void func_80322EE0(void *arg0, void *arg1, f32 arg2) {
    f32 sp20[16];
    f32 sp1C;
    f32 temp_fv0;
    f32 temp_fv1;

    copy_matrix(&sp20, arg1);
    temp_fv0 = *(f32 *)((s8 *)arg0 + 0x20);
    temp_fv1 = temp_fv0 * temp_fv0;
    sp1C = temp_fv1;
    func_8022A0D0(arg1, 0.0f, arg2 + (temp_fv1 * D_80347ADC), 8.0f);
    func_802D0154(arg1, temp_fv1 * D_80347AE0, 0x7A);
    func_8022A0D0(arg1, 0.0f, temp_fv1 * D_80347AE4, temp_fv1 * -5.0f);
}
