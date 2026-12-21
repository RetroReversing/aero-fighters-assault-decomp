extern f32 D_80343000, D_80343004, D_80343008, D_8034300C, D_80343010, D_80343014, D_80343018;
void func_8022A0D0(void *, f32, f32, f32);
void func_8022ADA8(f32, f32);
void func_8028C240(void *, f32 *, f32 *, f32 *);
f32 func_802CF450(f32, f32);
void func_802D19EC(void *, f32);
f32 func_802D054C(f32, f32, f32);
f32 func_8022AE1C(f32, f32);

void func_802D405C(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
    f32 sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp40, sp24;
    f32 var_ft5, var_fv0, var_fv1, temp_fv0, temp_fa0, temp_fa1, temp_fa0_2;
    void *temp_a0;
    u8 *temp_v0;
    void *temp_v1;
  arg0 = arg0_in;
  arg0_in = 0;

    if (((*(void **)(arg0 + 0xDC) != 0) || (*(void **)(arg0 + 0xE0) != 0)) && (*(u8 *)(arg0 + 0x100) == 0)) {
        func_802D19EC(arg0, arg2);
        temp_a0 = *(void **)(arg0 + 0xE0);
        if (temp_a0 != 0) {
            func_8028C240(temp_a0, &sp88, &sp84, &sp80);
        } else {
            temp_v0 = *(u8 **)(arg0 + 0xDC);
            temp_v1 = *(void **)(temp_v0 + 0xD8);
            func_8028C240(temp_v1, &sp88, &sp84, &sp80);
        }
        temp_fa1 = *(f32 *)(arg0 + 0x5C) - sp88;
        sp78 = temp_fa1;
        temp_fa0 = -(*(f32 *)(arg0 + 0x60) - sp84);
        sp74 = *(f32 *)(arg0 + 0x64) - sp80;
        sp7C = temp_fa0;
        func_8022ADA8(temp_fa0, temp_fa1);
        temp_fv0 = func_802D054C(temp_fa0, temp_fa1, sp74);
        sp70 = temp_fv0;
        if (temp_fv0 == 0.0f) {
            sp70 = D_80343000;
        }
        if (sp7C == 0.0f) {
            if (sp78 >= 0.0f) {
                sp68 = 0.0f;
            } else {
                sp68 = D_80343004;
            }
        } else {
            sp68 = func_8022AE1C(sp78 / sp6C, sp7C / sp6C);
        }
        if (sp6C == 0.0f) {
            if (sp74 >= 0.0f) {
                sp64 = D_80343008;
            } else {
                sp64 = D_8034300C;
            }
        } else {
            sp64 = -func_8022AE1C(sp74 / sp70, sp6C / sp70);
        }
        if (*(s32 *)(arg0 + 0xFC) == 1) {
            if (*(f32 *)(arg0 + 0xF0) == -1000.0f) {
                *(f32 *)(arg0 + 0xF0) = sp68;
                *(f32 *)(arg0 + 0xF4) = sp64;
                *(f32 *)(arg0 + 0xF8) = sp70;
            }
            sp40 = (sp64 - *(f32 *)(arg0 + 0xF4)) * arg2;
            var_fv1 = (*(f32 *)(arg0 + 0xF8) - sp70) * arg2;
            if (var_fv1 < D_80343010) {
                var_fv1 = D_80343014;
            }
            temp_fa0_2 = sp70 / var_fv1;
            sp24 = temp_fa0_2;
            var_ft5 = func_802CF450(*(f32 *)(arg0 + 0x20), sp68 + ((sp68 - *(f32 *)(arg0 + 0xF0)) * arg2 * temp_fa0_2));
            var_fv0 = func_802CF450(sp64, sp64 + (sp40 * temp_fa0_2));
        } else {
            var_ft5 = func_802CF450(*(f32 *)(arg0 + 0x20), sp68);
            var_fv0 = func_802CF450(*(f32 *)(arg0 + 0x24), sp64);
        }
        *(f32 *)(arg0 + 0xF0) = sp68;
        *(f32 *)(arg0 + 0xF4) = sp64;
        *(f32 *)(arg0 + 0xF8) = sp70;
        *(f32 *)(arg0 + 0x20) = var_ft5;
        *(f32 *)(arg0 + 0x24) = var_fv0;
    }
}
