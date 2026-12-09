f32 func_8022AA60(f32);
extern f32 D_80344E30;
extern f32 D_80348250[];

void func_80300320(void) {
    f32 *base;
    f32 var_fs0;
    f32 temp_fs1;
    s32 i;

    base = D_80348250;
    var_fs0 = 0.0f;
    temp_fs1 = 0.09817477f;
    i = 0;
    do {
        base[((s16) i)] = func_8022AA60(var_fs0);
        i = ((s16) i) + (1);
        var_fs0 += temp_fs1;
    } while (((s16) i) < 0x10);
    *(f32 *)((s8 *)D_80348250 + 0x40) = 1.0f;
}
