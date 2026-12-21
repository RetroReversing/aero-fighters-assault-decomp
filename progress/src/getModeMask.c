extern u8 D_8032AB23[];

u8 getModeMask(u8 arg0) {
    s32 ret;

    if (arg0 >= 1 && arg0 <= 6) {
        ret = D_8032AB23[arg0];
    } else {
        ret = 0x63;
    }
    return ret;
}
