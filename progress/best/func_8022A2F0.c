void copy_matrix(void *, void *);
s32 func_8022A0D0(f32 *, f32, f32, f32);

void func_8022A2F0(void *arg0, u8 *arg1) {
    f32 sp50[4][4];
    f32 (*src)[4];
    s32 i;
    s32 j;
    s32 n;

    src = (f32 (*)[4])arg1;
    copy_matrix(sp50, arg1);
    for (i = 0; i < 3; i++) {
        if (i > 0) {
            j = 0;
            if ((i & 3) != 0) {
                loop_0: {
                    sp50[i][j] = src[j][i];
                    sp50[j][i] = src[i][j];
                    j++;
                } if ((i & 3) != j) { goto loop_0; }
                if (j == i) {
                    continue;
                }
            }
            do {
                sp50[i][j] = src[j][i];
                sp50[i][j + 1] = src[j + 1][i];
                sp50[i][j + 2] = src[j + 2][i];
                sp50[i][j + 3] = src[j + 3][i];
                sp50[j][i] = src[i][j];
                sp50[j + 1][i] = src[i][j + 1];
                sp50[j + 2][i] = src[i][j + 2];
                sp50[j + 3][i] = src[i][j + 3];
                j += 4;
            } while (j != i);
        }
    }
    sp50[3][0] = 0.0f;
    sp50[3][1] = 0.0f;
    sp50[3][2] = 0.0f;
    func_8022A0D0(sp50[0], -src[3][0], -src[3][1], -src[3][2]);
    copy_matrix(arg0, sp50);
}
