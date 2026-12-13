extern void *D_8032B734;
extern f32 D_80341640[];

void math_mtx4Identity(f32 *);
void copy_matrix(void *, void *);
f32 func_802D2574(void *);
void func_802D0154(f32 *, s32, s32);
void func_8021B6D4(s32, s32, f32 *);
void func_8021B4B0(s32, s32, f32 *);

void func_802B3AC0(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 mtx[16];
    f32 temp_fv0;
    f32 temp_fv1;
    f32 sp28[4];
    f32 var_fa0;

    if (arg0[0x68C] != 0) {
        sp28[3] = *(f32 *)((u8 *)D_8032B734 + 0x32A8) * -2.0f;
        func_8021B6D4(*(s32 *)(arg0 + 4), 1, mtx);
        sp28[0] = mtx[14];
        sp28[1] = mtx[13];
        sp28[2] = mtx[12];
        math_mtx4Identity(mtx);
        mtx[12] = sp28[2];
        mtx[13] = sp28[1];
        mtx[14] = sp28[0];
        func_802D0154(mtx, *(s32 *)&sp28[3], 122);
        func_8021B4B0(*(s32 *)(arg0 + 4), 1, mtx);
        if (*(s32 *)(arg0 + 0x18) == 0x1B) {
            func_8021B6D4(*(s32 *)(arg0 + 4), 2, mtx);
            sp28[2] = mtx[12];
            sp28[1] = mtx[13];
            sp28[0] = mtx[14];
            math_mtx4Identity(mtx);
            mtx[12] = sp28[2];
            mtx[13] = sp28[1];
            mtx[14] = sp28[0];
            func_802D0154(mtx, *(s32 *)&sp28[3], 122);
            func_8021B4B0(*(s32 *)(arg0 + 4), 2, mtx);
        }
    }
    temp_fv0 = func_802D2574(arg0 + 0x1A4);
    temp_fv1 = *(f32 *)(arg0 + 0x694);
    var_fa0 = temp_fv0 - *(f32 *)(arg0 + 0x690);
    do { if (temp_fv1 < var_fa0) {
        if (*(f32 *)(arg0 + 0x698) < (var_fa0 - temp_fv1)) {
            var_fa0 = temp_fv1;
            var_fa0 += *(f32 *)(arg0 + 0x698);
        }
    } else if (var_fa0 < temp_fv1) {
        if (*(f32 *)(arg0 + 0x69C) < (temp_fv1 - var_fa0)) {
            var_fa0 = temp_fv1 - *(f32 *)(arg0 + 0x69C);
        }
    } } while (0);
    *(f32 *)(arg0 + 0x690) = temp_fv0;
    *(f32 *)(arg0 + 0x694) = var_fa0;
    sp28[4] = var_fa0;
    copy_matrix(mtx, arg1);
    sp28[0] = (sp28[4] * -50.0f) * D_80341640[0];
    func_802D0154(mtx, *(s32 *)&sp28[0], 0x78);
    func_8021B4B0(*(s32 *)(arg0 + 4), 0, mtx);
}
