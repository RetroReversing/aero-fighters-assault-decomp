extern void copy_matrix(void *arg0, void *arg1);
extern f32 randomUnitFloat(void);
extern void func_8028AD9C(void *arg0, s8 *, s32 arg1);
extern s32 D_803234A4;
extern s32 gSlotBase;
extern f32 D_8033EB10;
extern f32 D_8033EB14;
extern f32 D_8033EB18;
extern f32 D_8033EB1C;
extern f32 D_8033EB20;

void func_8028A9D0(s8 *arg0, s8 *arg1) {
    s16 loop_literal0;
    f64 __repair_unused_frame_0;
    f32 sp74;
    f32 sp70;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 one;
    f64 temp_fa0;
    f64 temp_fv0;
    f64 temp_fv1;
    s32 temp_ft2;
    s32 var_s6;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *var_s0;
    s8 *var_s3;
    s8 *var_s5;

    one = 1.0f;
    var_fs2 = 1.0f;
    var_fs3 = D_8033EB10;
    var_fs4 = 0.25f;
    var_fs5 = D_8033EB14;
    sp74 = D_8033EB18;
    sp70 = D_8033EB1C;
    if (D_803234A4 == 0) {
        D_803234A4 = gSlotBase;
    }
    do { temp_s1 = *(s8 **)(arg0 + 0xB0); } while (0);
    *(f32 *)(arg0 + 0x12FC) = 0.0f;
    ((void (*)(s8 *, f32, s8 *))(*(void **)(temp_s1 + 0x1C)))(*(s16 *)(temp_s1 + 0x18) + arg0, 0.0f, arg0);
    copy_matrix(arg0 + 4, arg1);
    temp_s1 = arg0;
    var_s6 = 0;
    *(s8 *)(temp_s1 + 0xAC) = 1;
    { s8 *__fence_temp_s1; do { __fence_temp_s1 = temp_s1; } while (0); var_s0 = __fence_temp_s1; }
    temp_s1 = var_s0;
    temp_ft2 = (s32)(one * 255.0f);
    var_s3 = temp_s1 + 0xF0;
    var_s5 = temp_s1 + 0xF4;
    loop_literal0 = 0xB4;
    do {
        temp_fa1 = randomUnitFloat() * D_8033EB20;
        var_fs2 += temp_fa1;
        var_fs5 += temp_fa1;
        if (var_fs2 > one) {
            var_fs2 = one;
        }
        temp_fv0 = (f64)temp_fa1;
        temp_fa0 = temp_fv0 * 0.5;
        temp_fv1 = temp_fv0 * 0.25;
        var_fs4 = (f32)((f64)var_fs4 + temp_fv1);
        var_fs3 = (f32)((f64)var_fs3 + temp_fa0);
        sp74 = (f32)((f64)sp74 + temp_fa0);
        if (var_fs3 > one) {
            var_fs3 = one;
        }
        sp70 = (f32)((f64)sp70 + temp_fv1);
        if (var_fs4 > one) {
            var_fs4 = one;
        }
        if (var_fs5 > one) {
            var_fs5 = one;
        }
        if (sp74 > one) {
            sp74 = one;
        }
        if (sp70 > one) {
            sp70 = 0.0f;
        }
        *(s16 *)(var_s0 + 0x1D0) = (s16)(s32)(var_fs2 * 255.0f);
        *(s16 *)(var_s0 + 0x1D6) = (s16)temp_ft2;
        *(s16 *)(var_s0 + 0x16C) = (s16)temp_ft2;
        *(s16 *)(var_s0 + 0x17A) = 1;
        *(s16 *)(var_s0 + 0x1D2) = (s16)(s32)(var_fs3 * 255.0f);
        *(s16 *)(var_s0 + 0x1D4) = (s16)(s32)(var_fs4 * 255.0f);
        *(s16 *)(var_s0 + 0x166) = (s16)(s32)(var_fs5 * 255.0f);
        *(s16 *)(var_s0 + 0x168) = (s16)(s32)(sp74 * 255.0f);
        *(s16 *)(var_s0 + 0x16A) = (s16)(s32)(sp70 * 255.0f);
        copy_matrix(var_s5, arg1);
        *(s8 *)(var_s3 + 0xAC) = 1;
        temp_fa0_2 = *(f32 *)(arg1 + 0x38);
        *(f32 *)(temp_s1 + 0x1250) = temp_fa0_2;
        *(f32 *)(temp_s1 + 0x124C) = *(f32 *)(arg1 + 0x34);
        *(f32 *)(temp_s1 + 0x1248) = *(f32 *)(arg1 + 0x30);
        temp_s1_2 = *(s8 **)(var_s0 + 0x1A0);
        ((void (*)(s8 *, s32))(*(void **)(temp_s1_2 + 0x1C)))(*(s16 *)(temp_s1_2 + 0x18) + var_s0 + 0xF0, 0);
        var_s6 += 0xC;
        var_s0 += 0x11C;
        var_s3 += 0x11C;
        var_s5 += 0x11C;
        temp_s1 += 0xC;
    } while (var_s6 != loop_literal0);
    func_8028AD9C(arg0, arg1, 0x41A00000);
}
