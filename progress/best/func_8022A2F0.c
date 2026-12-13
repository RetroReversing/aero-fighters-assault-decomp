void copy_matrix(void *, void *);
s32 func_8022A0D0(f32 *, f32, f32, f32);

void func_8022A2F0(void *arg0, u8 *arg1) {
    s32 once_0;
    f32 sp80[3];
    f32 sp50[4][4];
    f32 (*src)[4];
    s32 i;
    s32 j;
    s32 n;

    src = (f32 (*)[4])arg1;
    copy_matrix(sp50, arg1);
    for (i = 0; i < 3; i++) {
        { long long phantom_wide = once_0; }
        /*__repair_loop_weight*/j = 0 ;
        if (i > 0) {
            do { } while (0);
            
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
join_0:
            loop_goto_1:
            {
                sp50[i][j] = src[j][i];
                sp50[i][j + 2] = src[j + 2][i];
                sp50[i][j + 3] = src[j + 3][i];
                sp50[j][i] = src[i][j];
                sp50[i][j + 1] = src[j + 1][i];
                sp50[j + 1][i] = src[i][j + 1];
                sp50[j + 2][i] = src[i][j + 2];
                sp50[j + 3][i] = src[i][j + 3];
                j += 4;
            }
            if (j != i)
            {
                goto loop_goto_1;
            }
        once_0 = 0 ; if (once_0) goto join_0;
        }
    }
    sp80[0] = 0.0f;
    sp80[1] = 0.0f;
    sp80[2] = 0.0f;
    func_8022A0D0(sp50[0], -src[3][0], -src[3][1], -src[3][2]);
    copy_matrix(arg0, sp50);
}
