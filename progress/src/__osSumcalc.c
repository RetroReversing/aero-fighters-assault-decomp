u16 __osSumcalc(u8 *ptr, s32 length) {
    s32 i;
    u32 sum;
    u8 *tmp;

    sum = 0;
    tmp = ptr;

    for (i = 0; i < length; i++) {
        sum += *tmp++;
        sum &= 0xffff;
    }
    return sum;
}
