void func_80309CC8(u8 r, u8 g, u8 b) {
    s16 color;
    s16 *fb1;
    s16 *fb2;
    s32 i;
    s32 n;

    color = (r << 11) | (g << 6) | (b << 1);
    fb1 = (s16 *)0x800DA800;
    fb2 = (s16 *)0x80100000;
    n = 320 * 240;
    for (i = 0; i < n; i++) {
        fb1[i] = color;
        fb2[i] = color;
        continue;
    }
}
