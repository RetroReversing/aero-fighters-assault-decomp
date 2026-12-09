s32 func_8021EAB4(s8 *arg0, s16 *arg1, s8 *arg2)
{
    s32 count;
    s32 sum;
    s16 *p;
    s32 idx;
    s8 *dst;
    s8 *tbl;
    s8 *src;

    dst = *(s8 **)(arg0 + 0x34);
    count = 0;
    sum = 0;
    if (*arg1 != -1) {
        tbl = *(s8 **)(arg2 + 0xC);
        p = arg1;
        idx = *arg1;
        do {
            if (idx == -2 || idx == -3) {
                *(s32 *)(dst + 0) = *(s32 *)(tbl + 0);
                *(s32 *)(dst + 4) = *(s32 *)(tbl + 4);
                *(s32 *)(dst + 8) = *(s32 *)(tbl + 8);
                *(s32 *)(dst + 8) = 0;
                *(s32 *)(dst + 0xC) = *(s32 *)(tbl + 0xC);
                sum += *(s16 *)(*(s8 **)(arg2 + 0xC));
            } else {
                src = tbl + idx * 16;
                *(s32 *)(dst + 0) = *(s32 *)(src + 0);
                *(s32 *)(dst + 4) = *(s32 *)(src + 4);
                *(s32 *)(dst + 8) = *(s32 *)(src + 8);
                *(s32 *)(dst + 0xC) = *(s32 *)(src + 0xC);
                sum += *(s16 *)(*(s8 **)(arg2 + 0xC) + *p * 16);
            }
            idx = p[1];
            count++;
            dst += 0x10;
            p++;
        } while (idx != -1);
    }
    *(s16 *)(arg0 + 0x28) = count;
    return sum;
}
