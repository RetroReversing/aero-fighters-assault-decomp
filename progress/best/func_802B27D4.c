void func_802AFEF0(u8 *, s32, f32, f32, f32);
extern f32 D_8034121C;

void func_802B27D4(u8 *arg0, f32 arg1) {
    f32 temp_fv0;
    u8 *var_s0;
    u8 *p;

    var_s0 = arg0;
    p = arg0 + 0x7FFF;
    do {
  u8 temp; temp = p[0x6DB7]; if (temp == 1) {
        temp_fv0 = *(f32 *)(var_s0 + 0x10000 - 0x1248);
        func_802AFEF0(*(u8 **)(var_s0 + 0x14), (s32)(var_s0 + 0x70), 1000.0f - (temp_fv0 * 20.0f), 350.0f, D_8034121C - (temp_fv0 * 10.0f));
    } } while (0);
    p = var_s0 + 0x8000;
    *(f32 *)(p + 0x6DB8) = *(f32 *)(p + 0x6DB8) + arg1;
}
