extern void func_80228DE0(void *arg0, void *arg1);
extern void math_mtx4Identity(f32 *arg0);

s32 func_8028B070(s8 *arg0, s32 arg1, f32 arg2) {
    f32 var_fs0;
    f32 temp_fv0;
    s32 var_s1;
    s8 *temp_v0;
    s8 *var_s0;
    s8 *var_s3;
    f32 sp60[16];

    math_mtx4Identity(sp60);
    var_s1 = 0;
    var_s0 = arg0;
    *(f32 *)(arg0 + 0x12FC) = *(f32 *)(arg0 + 0x12FC) + arg2;
    var_fs0 = 2.0f;
    do {
        if (*(s16 *)(var_s0 + 0x158) >= 0) {
            temp_v0 = arg0 + var_s1 * 0xC;
            *(f32 *)(temp_v0 + 0x1248) = *(f32 *)(temp_v0 + 0x1248) + *(f32 *)(temp_v0 + 0x1194);
            *(f32 *)(temp_v0 + 0x124C) = *(f32 *)(temp_v0 + 0x1198) + *(f32 *)(temp_v0 + 0x124C);
            *(f32 *)(temp_v0 + 0x1250) = *(f32 *)(temp_v0 + 0x1250) + *(f32 *)(temp_v0 + 0x119C);
            sp60[12] = *(f32 *)(temp_v0 + 0x1248);
            sp60[13] = *(f32 *)(temp_v0 + 0x124C);
            temp_fv0 = *(f32 *)(arg0 + 0x12FC);
            sp60[14] = *(f32 *)(temp_v0 + 0x1250) - (var_fs0 * *(f32 *)(arg0 + 0x1300) * temp_fv0 * temp_fv0);
            func_80228DE0(var_s0 + 0xF4, sp60);
            var_s3 = var_s0 + 0xF0;
            *(s8 *)(var_s3 + 0xAC) = 1;
        }
        var_s1 += 1;
        var_s0 += 0x11C;
    } while (var_s1 != 0xF);
    if (*(s16 *)(arg0 + 0x68) == -1) {
        return 0;
    }
    return 1;
}
