s32 func_8022FF90(u8 *s);

s32 func_8022FFC8(u8 *arg0, u8 *arg1) {
    s32 len0;
    s32 len1;
    s32 i;
    u8 *p;
    u8 *q;

    len0 = func_8022FF90(arg0);
    len1 = func_8022FF90(arg1);
    if (len0 < len1) {
        return -1;
    }
    if (len1 < len0) {
        return 1;
    }
    p = arg0;
    q = arg1;
    for (i = 0; i < len0; i++) {
        if ((s32) *p < (s32) *q) {
            return -1;
        }
        if ((s32) *q < (s32) *p) {
            return 1;
        }
        p++;
        q++;
    }
    return 0;
}
