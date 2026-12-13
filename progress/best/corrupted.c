s32 __osPfsRWInode(void *a0, u8 *a1, s32 a2, s32 a3);

s32 corrupted(void *arg0, s32 arg1, u8 *arg2) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 v0;
    s32 temp_v0;
    s32 at;
    s32 v0_2;
    u8 *v1;
    s32 n;
    s32 base;
    int temp;

    s0 = 0;
    temp = ((*(u8 *)&arg1 % 8) << 5) + (*(u8 *)((s8 *)&arg1 + 1) / 4);
    base = temp;
    s2 = 0;
    n = *(u8 *)((s8 *)arg0 + 0x64);
    if (n > 0) {
        v0 = 0;
        loop_0: {
            do { if (v0 > 0) {
                s1 = 1;
            } else {
                s1 = *(s32 *)((s8 *)arg0 + 0x60);
            }
            if ((*(u8 *)&arg1 == v0) ||
                (*(u8 *)(arg2 + base + 0x101) & (1 << (v0 % 8)))) {
                if (*(u8 *)((s8 *)arg2 + 0x100) != v0) {
                    temp_v0 = __osPfsRWInode(arg0, arg2, 0, s2 & 0xFF);
                    if ((temp_v0 != 0) && ((n = temp_v0 != 3) != 0)) {
                        return temp_v0;
                    }
                    *(u8 *)((s8 *)arg2 + 0x100) = s2;
                }
                if (s0 < 2) {
                    if (s1 < 0x80) {
                        v0_2 = s1 * 2;
                        v1 = arg2 + v0_2;
                        do {
                            v0_2 += 2;
                            at = s0 < 2;
                            if (*(u16 *)&arg1 == *(u16 *)v1) {
                                s0 += 1;
                                at = s0 < 2;
                            }
                            v1 += 2;
                        } while ((at != 0) && (v0_2 < 0x100));
                    }
                }
                if (s0 >= 2) {
                    return 2;
                }
            }
            s2 = (s2 + 1) & 0xFF; } while (0);
            v0 = s2;
        } if (v0 < *(u8 *)((s8 *)arg0 + 0x64)) { goto loop_0; }
    }
    return s0;
}
