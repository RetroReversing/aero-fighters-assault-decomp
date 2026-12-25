void func_8020DB78(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 i; f32 m; f32 r; f32 g; f32 b; u16 *pix; u8 *q; f32 f; f32 h;
    if (arg5 < arg4) { if (arg6 < arg4) { m = arg4; } else { m = arg6; } }
    else { if (arg6 < arg5) { m = arg5; } else { m = arg6; } }
    switch (arg0) {
    case 4:
        pix = (u16 *) arg3;
        for (i = 0; i < arg2 / 2; i++) {
r = (pix[i] & 0xF800) >> 11;
g = (pix[i] & 0x7C0) >> 6;
b = (pix[i] & 0x3E) >> 1;
pix[i] = (pix[i] & 1) | ((s32) (r * arg4) << 11) | ((s32) (g * arg5) << 6) | ((s32) (b * arg6) << 1);
        }
        break;
    case 2:
        switch (arg1) {
        case 4:
            q = arg3;
            for (i = 0; i < arg2; i++) {
h = ((q[i] & 0xE) >> 1);
q[i] = (q[i] & 0xF1) | ((s32) (m * h) << 1);
h = ((q[i] & 0xE0) >> 5);
q[i] = (q[i] & 0x1F) | ((s32) (m * h) << 5);
            }
            break;
        case 8:
            q = arg3;
            for (i = 0; i < arg2; i++) {
h = ((q[i] & 0xF0) >> 4);
q[i] = (q[i] & 0xF) | (((s32) (m * h) & 0xF) << 4);
            }
            break;
        case 16:
            pix = (u16 *) arg3;
            for (i = 0; i < arg2 / 2; i++) {
h = ((pix[i] & 0xFF00) >> 8);
pix[i] = (pix[i] & 0xFF) | (((s32) (m * h) & 0xFF) << 8);
            }
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 4:
            q = arg3;
            for (i = 0; i < arg2; i++) {
h = (q[i] & 0xF);
q[i] = (q[i] & 0xF0) | ((s32) (m * h) & 0xF);
h = ((q[i] & 0xF0) >> 4);
q[i] = (q[i] & 0xF) | (((s32) (m * h) & 0xF) << 4);
            }
            break;
        case 8:
            q = arg3;
            for (i = 0; i < arg2; i++) {
f = q[i];
q[i] = m * f;
            }
            break;
        case 16:
            pix = (u16 *) arg3;
            for (i = 0; i < arg2 / 2; i++) {
f = pix[i];
pix[i] = m * f;
            }
            break;
        }
        break;
    }
}
