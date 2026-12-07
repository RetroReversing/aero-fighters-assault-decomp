void math_mtx4Identity(float *);
void func_802AFFA4(s32, s32, f32 *);

void func_802AFF60(s32 arg0, s32 arg1) {
    f32 sp18[16];

    math_mtx4Identity(sp18);
    sp18[14] = 500.0f;
    func_802AFFA4(arg0, arg1, sp18);
}
