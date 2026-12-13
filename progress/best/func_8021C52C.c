s32 func_8021C52C(void *arg0, f32 arg1) {
    s32 base;
    s32 i;
    s32 j;
    u8 n;

    { long long phantom_wide = base; }
    n = *(u8 *)((s8 *)arg0 + 0x10);
    base = *(s32 *)((s8 *)arg0 + 0xC);
    if (*(f32 *)((s8 *)(*(s32 *)((s8 *)arg0 + 0xC)) + n * 4 - 4) <= arg1) {
        return 0xFF;
    }
    i = (u8)n;
    j = i;
    i = j;
    if (n > 0) {
        do {
            if (*(f32 *)((s8 *)base + j * 4 - 4) < arg1) {
                return i;
            }
            i = i - 1;
            j = i & 0xFF;
            i = j;
        } while (j > 0);
    }
    return 0;
}
