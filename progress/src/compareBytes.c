/* Compares the first count bytes of a and b. Returns -1 or 1 at the first differing byte, or 0 if they match. */
s32 compareBytes(u8 *a, u8 *b, u32 count) {
    u32 i;

    if (count != 0) {
        i = 0;
        for (;;) {
            if (a[i] != b[i]) {
                if (a[i] < b[i]) {
                    return -1;
                }
                return 1;
            }
            if (++i >= count) {
                break;
            }
        }
    }
    return 0;
}
