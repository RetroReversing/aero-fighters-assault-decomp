void func_80209AA0(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    s32 i;
    f32 off;
    f32 scale;
    f32 r;
    f32 g;
    f32 b;
    u16 *pix;
    u8 *q;
    s32 v;

    if (arg5 < arg4) {
        if (arg6 < arg4) {
            off = arg4;
            scale = arg7;
        } else {
            off = arg6;
            scale = arg9;
        }
    } else {
        if (arg6 < arg5) {
            off = arg5;
            scale = arg8;
        } else {
            off = arg6;
            scale = arg9;
        }
    }
    switch (arg0) {
    case 4:
pix = (u16 *) arg3;
arg4 *= (1.0f - arg7) * 31.0f;
arg5 *= (1.0f - arg8) * 31.0f;
arg6 *= (1.0f - arg9) * 31.0f;
for (i = 0; i < arg2 / 2; i++) {
r = (pix[i] & 0xF800) >> 11;
g = (pix[i] & 0x7C0) >> 6;
b = (pix[i] & 0x3E) >> 1;
pix[i] = (pix[i] & 1) | ((s32) (arg7 * r + arg4) << 11) | ((s32) (arg8 * g + arg5) << 6) | ((s32) (arg9 * b + arg6) << 1);
}
        break;
    case 2:
        switch (arg1) {
        case 4:
q = arg3;
off *= (1.0f - scale) * 7.0f;
for (i = 0; i < arg2; i++) {
v = scale * ((q[i] & 0xE) >> 1) + off;
q[i] = (q[i] & 0xF1) | (v << 1);
v = scale * ((q[i] & 0xE0) >> 5) + off;
q[i] = (q[i] & 0x1F) | (v << 5);
}
            break;
        case 8:
q = arg3;
off *= (1.0f - scale) * 15.0f;
for (i = 0; i < arg2; i++) {
r = ((q[i] & 0xF0) >> 4);
q[i] = (q[i] & 0xF) | ((s32) (scale * r + off) << 4);
}
            break;
        case 16:
pix = (u16 *) arg3;
off *= (1.0f - scale) * 255.0f;
for (i = 0; i < arg2 / 2; i++) {
r = ((pix[i] & 0xFF00) >> 8);
pix[i] = (pix[i] & 0xFF) | ((s32) (scale * r + off) << 8);
}
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 4:
off *= (1.0f - scale) * 15.0f;
for (i = 0; i < arg2; i++) {
r = (arg3[i] & 0xF);
arg3[i] = (arg3[i] & 0xF0) | ((s32) (scale * r + off) & 0xF);
r = ((arg3[i] & 0xF0) >> 4);
arg3[i] = (arg3[i] & 0xF) | ((s32) (scale * r + off) << 4);
}
            break;
        case 8:
q = arg3;
off *= (1.0f - scale) * 255.0f;
for (i = 0; i < arg2; i++) {
q[i] = scale * q[i] + off;
}
            break;
        case 16:
pix = (u16 *) arg3;
off *= (1.0f - scale) * 65535.0f;
for (i = 0; i < arg2 / 2; i++) {
pix[i] = scale * pix[i] + off;
}
            break;
        }
        break;
    }
}
