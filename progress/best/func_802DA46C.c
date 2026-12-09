f32 func_8022ADA8(f32, f32, u8 *);

s32 func_802DA46C(void *arg0, f32 arg1, f32 arg2) {
    f32 sp54[3];
    f32 temp_fs0;
    f32 temp_fs1;
    s32 var_s0;
    u8 *temp_v0;
    u8 *var_a0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;

    temp_v0 = *(u8 **)((s8 *)arg0 + 0x70);
    if (temp_v0 == NULL) {
        return 0;
    }
    var_s0 = 0;
    temp_fs1 = *(f32 *)arg0 * 0.5f;
    var_a0 = temp_v0;
    if ((s32) *temp_v0 > 0) {
        do {
            temp_v0_2 = var_a0 + (var_s0 * 0x90);
            temp_v0_3 = temp_v0_2 + 0x14;
            if (arg0 != temp_v0_3) {
                sp54[1] = *(f32 *)(temp_v0_3 + 0x5C);
                sp54[0] = *(f32 *)(temp_v0_3 + 0x60);
                temp_fs0 = *(f32 *)temp_v0_3 * 0.5f;
                if (func_8022ADA8(sp54[1] - arg1, sp54[0] - arg2, var_a0) < (temp_fs1 + temp_fs0)) {
                    return 1;
                }
            }
            var_a0 = *(u8 **)((s8 *)arg0 + 0x70);
            var_s0 = (var_s0 + 1) & 0xFF;
        } while (var_s0 < (s32) *var_a0);
    }
    return 0;
}
