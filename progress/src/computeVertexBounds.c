extern f32 sBBoxMinInitial;
extern f32 sBBoxMaxInitial;

void computeVertexBounds(u8 *arg0, f32 *arg1) {
    s32 i;
    s32 n;
    f32 v0;
    f32 v1;
    f32 v2;
    f32 c10;
    f32 c14;
    u8 *base;
    u8 *temp;

    temp = arg0 + 0x260;
    c10 = sBBoxMinInitial;
    c14 = sBBoxMaxInitial;
    i = 0;
    n = arg0[0x2A8];
    arg1[0] = c10;
    arg1[1] = c10;
    arg1[5] = c14;
    arg1[2] = c10;
    arg1[4] = c14;
    arg1[3] = c14;
    base = temp;
    if (n > 0) {
        do {
            f32 *p = (f32 *)((s32) base + i * 0xC);
            v0 = p[0];
            v1 = p[1];
            v2 = p[2];
            if (v0 < arg1[0]) {
                arg1[0] = v0;
            }
            if (arg1[3] < v0) {
                arg1[3] = v0;
            }
            if (v1 < arg1[1]) {
                arg1[1] = v1;
            }
            if (arg1[4] < v1) {
                arg1[4] = v1;
            }
            if (v2 < arg1[2]) {
                arg1[2] = v2;
            }
            if (arg1[5] < v2) {
                arg1[5] = v2;
            }
            i = (i + 1) & 0xFFFF;
        } while (i < n);
    }
}
