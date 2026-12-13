typedef struct {
    char pad0[0x10];
    f32 m10;
    char pad14[0x48];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x6C];
    f32 mD4;
    char padD8[0x4];
    s32 mDC;
    f32 mE0;
    f32 mE4;
    f32 mE8;
    f32 mEC;
    f32 mF0;
    f32 mF4;
    f32 mF8;
    f32 mFC;
    f32 m100;
    char pad104[0x10];
    f32 m114;
    char pad118[0x4];
    f32 m11C;
    f32 m120;
    f32 m124;
} Rec_func_802D2C08_arg0;

void math_mtx4Identity(float *);
f32 func_8023499C();
void func_802D0154(f32 *, f32, s32);
f32 func_803003A4(f32);
extern f32 D_80342CD4;
extern f32 D_80342CD8;
extern f64 D_80342CE0;
extern f32 D_80342CE8;
extern f32 D_80342CEC;
extern f32 D_80342CF0;
extern f32 D_80342CF4;

void func_802D2C08(u8 *arg0, f32 arg1, f32 arg2) {
    f32 call_r;
    Rec_func_802D2C08_arg0 *p = (Rec_func_802D2C08_arg0 *) arg0;
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0_2;
    f32 var_fv1;
    f64 temp_fv0;
    s32 temp_v0;

    var_fv1 = p->m124;
    if (var_fv1 == 0.0f) {
        temp_v0 = p->mDC;
        p->m124 = arg1;
        if ((temp_v0 == 0x28) || (temp_v0 == 0x29)) {
            p->mFC = func_8023499C();
        } else {
            p->mFC = (f32) ((func_8023499C() - 0.5f) * D_80342CD4);
        }
        p->m100 = (f32) ((func_8023499C() - 0.5f) * D_80342CD8);
        var_fv1 = arg1;
    }
    temp_fv0 = (f64) (arg1 - var_fv1);
    temp_a0 = (f32 *) (arg0 + 0x2C);
    sp44 = ((((f32) ((f64) var_fv1 + (temp_fv0 / ((D_80342CE0 * temp_fv0) + 1.0))) * D_80342CE8) / p->mE8) * D_80342CEC * 2.0f) + p->mE4;
    math_mtx4Identity(temp_a0);
    p->m5C = (f32) (func_803003A4(sp44 + D_80342CF0) * p->mE0);
    p->m60 = (f32) (func_803003A4(sp44) * p->mE0);
    func_802D0154(temp_a0, sp44, 0x7A);
    p->m11C = (f32) (p->m11C - arg2);
    p->m120 = (f32) (p->m120 - arg2);
    sp38 = func_803003A4((arg1 / p->mEC) + p->m11C);
    var_fv1 = arg1 - p->m124;
    temp_fa0 = var_fv1 + 20.0f;
    call_r = func_803003A4((arg1 / p->mF0) + p->m120);
    temp_fa1 = (sp38 * p->mF4) + ((p->mFC * var_fv1) / temp_fa0);
    sp3C = (call_r * p->mF8) + ((p->m100 * var_fv1) / temp_fa0);
    func_802D0154(temp_a0, temp_fa1, 0x78);
    func_802D0154(temp_a0, sp3C, 0x79);
    temp_fv0_2 = p->m114;
    p->m64 = (f32) (temp_fv0_2 - (arg2 * D_80342CF4 * (arg1 - p->m124)));
    if ((p->mDC == 0x29) && (temp_fv0_2 < -15.0f)) {
        p->mD4 = arg1;
        p->m10 = 0.0f;
        return;
    }
    if (temp_fv0_2 < -200.0f) {
        p->mD4 = arg1;
        p->m10 = 0.0f;
    }
}
