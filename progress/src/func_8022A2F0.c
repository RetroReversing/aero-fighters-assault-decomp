void copy_matrix(void *, void *);
s32 func_8022A0D0(f32 *, f32, f32, f32);

void func_8022A2F0(void *arg0, f32 (*arg1)[4]) {
    f32 sp50[4][4];
    s32 i;
    s32 j;

    copy_matrix(sp50, arg1);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < i; j++) {
            sp50[i][j] = arg1[j][i];
            sp50[j][i] = arg1[i][j];
        }
    }
    sp50[3][0] = 0.0f;
    sp50[3][1] = 0.0f;
    sp50[3][2] = 0.0f;
    func_8022A0D0(sp50[0], -arg1[3][0], -arg1[3][1], -arg1[3][2]);
    copy_matrix(arg0, sp50);
}
