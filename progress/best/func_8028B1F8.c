#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern f32 func_802AED10(s32 arg0);
extern f32 func_802AED5C(s32 arg0);
extern void copy_matrix(void *arg0, void *arg1);
extern void func_802CF148(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6);
extern void func_802CF03C(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3);
extern void func_8022A210(void *arg0, f32 arg1, f32 arg2, f32 arg3);
extern void func_8021B4B0(s32 arg0, s32 arg1, void *arg2);
extern void func_8021B240(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void math_mtx4Identity(f32 *arg0);
extern void func_802D0154(void *arg0, f32 arg1, s32 arg2);
extern f32 func_80318340(void *arg0);
extern f32 func_803003A4(f32 arg0);
extern s32 D_8032AA74;
extern f32 D_8033EC60, D_8033EC64, D_8033EC68, D_8033EC6C, D_8033EC70, D_8033EC74, D_8033EC78;
extern f32 D_8033EC7C, D_8033EC80, D_8033EC84, D_8033EC88, D_8033EC8C, D_8033EC90, D_8033EC94;
extern f32 D_8033EC98, D_8033EC9C;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[16]; int field_18; unsigned char pad_1C[148]; float field_B0; unsigned char pad_B4[236]; void * field_1A0; unsigned char pad_1A4[304]; int field_2D4; float field_2D8; float field_2DC; float field_2E0; float field_2E4; float field_2E8; } __repair_record_arg0;
void func_8028B1F8(s8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 sp70[16];
    f32 sp6C, sp68, sp64, sp60, sp5C, sp58;
    f32 sp54;
    f32 sp50, sp4C;
    f32 temp_fa1, temp_ft5, temp_fv0, temp_fv1, var_fv1, var_fv1_2;
    s32 temp_v0_2;
    void *temp_v0;
    f32 *temp;

    sp50 = func_802AED10(D_8032AA74);
    sp4C = func_802AED5C(D_8032AA74);
    copy_matrix(sp70, arg1);
    temp = (f32 *)(arg0 + 0xB0);
    func_802CF148(sp70, &sp6C, &sp68, &sp64, temp, (f32 *)(arg0 + 0xB4), &sp54);
    func_802CF03C(0, &sp60, &sp5C, &sp58);
    if (sp64 > -50.0f) {
        sp70[12] = sp6C + (D_8033EC60 * (sp60 - sp6C));
        sp70[13] = sp68 + (D_8033EC60 * (sp5C - sp68));
        sp70[14] = sp64 + (D_8033EC60 * (sp58 - sp64));
        func_8022A210(sp70, D_8033EC64, D_8033EC64, D_8033EC64);
    }
    func_8021B4B0(((__repair_record_arg0*)arg0)->field_4, 0, sp70);
    temp_v0 = ((__repair_record_arg0*)arg0)->field_1A0;
    func_8021B4B0(M2C_FIELD(temp_v0, s32 (**)(s8 *), 0xF4)(M2C_FIELD(temp_v0, s16 *, 0xF0) + arg0), 0, sp70);
    math_mtx4Identity(sp70);
    func_802D0154(sp70, ((__repair_record_arg0*)arg0)->field_B0, 0x7A);
    if (func_80318340(arg0) < D_8033EC68) {
        sp6C += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(-((__repair_record_arg0*)arg0)->field_B0);
        sp68 += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(((__repair_record_arg0*)arg0)->field_B0 + D_8033EC6C);
        ((__repair_record_arg0*)arg0)->field_2E8 = (f32)(((__repair_record_arg0*)arg0)->field_2E8 - (D_8033EC70 * sp4C));
        if (((__repair_record_arg0*)arg0)->field_2E8 < 0.0f) {
            ((__repair_record_arg0*)arg0)->field_2E8 = 0.0f;
        }
        ((__repair_record_arg0*)arg0)->field_2E0 = (f32)(((__repair_record_arg0*)arg0)->field_2E0 * ((__repair_record_arg0*)arg0)->field_2E8);
        ((__repair_record_arg0*)arg0)->field_2E4 = (f32)(((__repair_record_arg0*)arg0)->field_2E4 * ((__repair_record_arg0*)arg0)->field_2E8);
        func_8022A210(sp70, 1.0f, ((__repair_record_arg0*)arg0)->field_2E0, ((__repair_record_arg0*)arg0)->field_2E4);
        sp64 = 1.0f;
    } else {
        temp_v0_2 = ((__repair_record_arg0*)arg0)->field_18;
        if (temp_v0_2 == 0x17) {
            ((__repair_record_arg0*)arg0)->field_2DC = 40.0f;
            sp6C += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(-((__repair_record_arg0*)arg0)->field_B0);
            temp_ft5 = ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(((__repair_record_arg0*)arg0)->field_B0 + D_8033EC74);
            sp64 = 1.0f;
            sp68 += temp_ft5;
            ((__repair_record_arg0*)arg0)->field_2E8 = 1.0f;
            ((__repair_record_arg0*)arg0)->field_2E0 = 1.0f;
            ((__repair_record_arg0*)arg0)->field_2E4 = 1.0f;
        } else if ((temp_v0_2 == 0x28) || (temp_v0_2 == 0x29)) {
            ((__repair_record_arg0*)arg0)->field_2DC = 250.0f;
            sp6C += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(-((__repair_record_arg0*)arg0)->field_B0);
            sp68 += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(((__repair_record_arg0*)arg0)->field_B0 + D_8033EC78);
            func_8021B240(((__repair_record_arg0*)arg0)->field_2D4, 1, 0x40140000, 0, 0);
            temp_fv0 = ((__repair_record_arg0*)arg0)->field_2D8;
            if (temp_fv0 == -1.0f) {
      f32 sp3C;
                temp_fv1 = D_8033EC7C + (sp64 * D_8033EC80);
                if (temp_fv1 <= 0.0f) {
                    sp3C = 0.0f;
                    func_8021B240(((__repair_record_arg0*)arg0)->field_2D4, 3, 0, 0, 0);
                } else {
                    sp3C = temp_fv1;
                    func_8021B240(((__repair_record_arg0*)arg0)->field_2D4, 2, 0, 0, 0);
                }
                var_fv1 = sp3C;
                if (D_8033EC84 <= var_fv1) {
                    ((__repair_record_arg0*)arg0)->field_2D8 = sp50;
                }
            } else {
                var_fv1 = D_8033EC8C + (D_8033EC88 * (sp50 - temp_fv0));
                if (var_fv1 > 5.0f) {
                    var_fv1 = 5.0f;
                }
            }
            sp64 = 2.0f;
            ((__repair_record_arg0*)arg0)->field_2E0 = 5.0f;
            ((__repair_record_arg0*)arg0)->field_2E4 = var_fv1;
            ((__repair_record_arg0*)arg0)->field_2E8 = 1.0f;
            func_8022A210(sp70, 5.0f, 5.0f, var_fv1);
        } else if (temp_v0_2 == 0x16) {
            ((__repair_record_arg0*)arg0)->field_2DC = 10.0f;
            sp6C += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(-((__repair_record_arg0*)arg0)->field_B0);
            sp68 += ((__repair_record_arg0*)arg0)->field_2DC * func_803003A4(((__repair_record_arg0*)arg0)->field_B0 + D_8033EC90);
            temp_fa1 = (25.0f + sp64) * D_8033EC94;
            var_fv1_2 = temp_fa1;
            if (temp_fa1 < 0.0f) {
                var_fv1_2 = 0.0f;
            } else if (temp_fa1 > 1.0f) {
                var_fv1_2 = 1.0f;
            }
            ((__repair_record_arg0*)arg0)->field_2E8 = 1.0f;
            ((__repair_record_arg0*)arg0)->field_2E0 = var_fv1_2;
            ((__repair_record_arg0*)arg0)->field_2E4 = var_fv1_2;
            func_8022A210(sp70, temp_fa1, var_fv1_2, var_fv1_2);
            sp64 = 1.0f;
        }
    }
    sp70[12] = sp6C + (D_8033EC98 * (sp60 - sp6C));
    sp70[13] = sp68 + (D_8033EC98 * (sp5C - sp68));
    sp70[14] = sp64 + (D_8033EC98 * (sp58 - sp64));
    func_8022A210(sp70, D_8033EC9C, D_8033EC9C, D_8033EC9C);
    func_8021B4B0(((__repair_record_arg0*)arg0)->field_2D4, 0, sp70);
}
