void func_80209914(f32, f32, f32, f32 *, f32 *, f32 *);
void func_802096F4(f32, f32, f32, f32 *, f32 *, f32 *);
void func_8020F3BC(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 i; f32 hh; f32 ss; f32 vv; s32 pad[3]; f32 f; f32 h; f32 nr; f32 ng; f32 nb; u16 *pix; u8 *q;
    switch (arg0) {
    case 4:
        pix = (u16 *) arg3;
        for (i = 0; i < arg2 / 2; i++) {
            func_80209914(((pix[i] & 0xF800) >> 11) / 31.0f, ((pix[i] & 0x7C0) >> 6) / 31.0f, ((pix[i] & 0x3E) >> 1) / 31.0f, &hh, &ss, &vv);
            func_802096F4(arg4 * hh, arg5 * ss, arg6 * vv, &nr, &ng, &nb);
            nr *= 31.0f;
            ng *= 31.0f;
            nb *= 31.0f;
            pix[i] = (pix[i] & 1) | ((s32) nr << 11) | ((s32) ng << 6) | ((s32) nb << 1);
        }
        break;
    case 2:
        switch (arg1) {
        case 4:
            q = arg3;
            for (i = 0; i < arg2; i++) {
h = ((q[i] & 0xE) >> 1);
q[i] = (q[i] & 0xF1) | ((s32) (arg6 * h) << 1);
h = ((q[i] & 0xE0) >> 5);
q[i] = (q[i] & 0x1F) | ((s32) (arg6 * h) << 5);
            }
            break;
        case 8:
            q = arg3;
            for (i = 0; i < arg2; i++) {
h = ((q[i] & 0xF0) >> 4);
q[i] = (q[i] & 0xF) | (((s32) (arg6 * h) & 0xF) << 4);
            }
            break;
        case 16:
            pix = (u16 *) arg3;
            for (i = 0; i < arg2 / 2; i++) {
h = ((pix[i] & 0xFF00) >> 8);
pix[i] = (pix[i] & 0xFF) | (((s32) (arg6 * h) & 0xFF) << 8);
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
q[i] = (q[i] & 0xF0) | ((s32) (arg6 * h) & 0xF);
h = ((q[i] & 0xF0) >> 4);
q[i] = (q[i] & 0xF) | (((s32) (arg6 * h) & 0xF) << 4);
            }
            break;
        case 8:
            q = arg3;
            for (i = 0; i < arg2; i++) {
f = q[i];
q[i] = arg6 * f;
            }
            break;
        case 16:
            pix = (u16 *) arg3;
            for (i = 0; i < arg2 / 2; i++) {
f = pix[i];
pix[i] = arg6 * f;
            }
            break;
        }
        break;
    }
}
