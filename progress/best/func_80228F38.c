void copy_matrix(void *, s32, void *);
void func_80228F38(s32 *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, s16 arg11, s16 arg12, s16 arg13, s16 arg14, s16 arg15, s16 arg16, s16 arg17) {
    s32 sp18[18];
    f32 *var_v0;

    var_v0 = (f32 *)arg0;
    if ((s32)arg0 == (s32)&arg3) {
        var_v0 = (f32 *)sp18;
    }
    var_v0[1] = var_v0[0] = (f32)((f32)((arg10 & 0xFFFF) | (arg2 << 0x10)) / 65536.0f);
    do { var_v0[3] = var_v0[2] = (f32)((f32)((arg11 & 0xFFFF) | (arg3 << 0x10)) / 65536.0f);
    var_v0[5] = var_v0[4] = (f32)((f32)((arg12 & 0xFFFF) | (arg4 << 0x10)) / 65536.0f);
    var_v0[7] = var_v0[6] = (f32)((f32)((arg13 & 0xFFFF) | (arg5 << 0x10)) / 65536.0f);
    var_v0[9] = var_v0[8] = (f32)((f32)((arg14 & 0xFFFF) | (arg6 << 0x10)) / 65536.0f); } while (0);
    var_v0[11] = var_v0[10] = (f32)((f32)((arg15 & 0xFFFF) | (arg7 << 0x10)) / 65536.0f);
    var_v0[13] = var_v0[12] = (f32)((f32)((arg16 & 0xFFFF) | (arg8 << 0x10)) / 65536.0f);
    var_v0[15] = var_v0[14] = (f32)((f32)((arg17 & 0xFFFF) | (arg9 << 0x10)) / 65536.0f);
    if ((s32)var_v0 == (s32)&arg2) {
        copy_matrix(arg0, arg1, sp18);
    }
}
