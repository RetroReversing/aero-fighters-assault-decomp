void func_8020DB78(s32 fmt, s32 bits, s32 count, u8 *data, f32 r, f32 g, f32 b) {
    u8 *p8 = data;
    u16 *p16 = (u16 *) data;
    f32 max;
    s32 i;
    f32 cr;
    f32 cg;
    f32 cb;

    if (g < r) {
        if (b < r) {
            max = r;
        } else {
            max = b;
        }
    } else if (b < g) {
        max = g;
    } else {
        max = b;
    }
    switch (fmt) {
    case 4:
        for (i = 0; i < count / 2; i++) { cr = (p16[i] & 0xF800) >> 11; cg = (p16[i] & 0x7C0) >> 6; cb = (p16[i] & 0x3E) >> 1; p16[i] = (p16[i] & 1) | ((s32) (cr * r) << 11) | ((s32) (cg * g) << 6) | ((s32) (cb * b) << 1); }
        break;
    case 2:
        switch (bits) {
        case 4:
            for (i = 0; i < count; i++) { cg = ((p8[i] & 0xE) >> 1); p8[i] = (p8[i] & 0xF1) | ((s32) (max * cg) << 1); cg = ((p8[i] & 0xE0) >> 5); p8[i] = (p8[i] & 0x1F) | ((s32) (max * cg) << 5); }
            break;
        case 8:
            for (i = 0; i < count; i++) { p8[i] = ((s32) (max * (f32) ((p8[i] & 0xF0) >> 4)) << 4) | (p8[i] & 0xF); }
            break;
        case 16:
            for (i = 0; i < count / 2; i++) { p16[i] = ((s32) (max * (f32) ((p16[i] & 0xFF00) >> 8)) << 8) | (p16[i] & 0xFF); }
            break;
        }
        break;
    case 1:
        switch (bits) {
        case 4:
            for (i = 0; i < count; i++) { p8[i] = ((s32) (max * (f32) (p8[i] & 0xF)) & 0xF) | (p8[i] & 0xF0); cg = ((p8[i] & 0xF0) >> 4); p8[i] = (p8[i] & 0xF) | ((s32) (max * cg) << 4); }
            break;
        case 8:
            for (i = 0; i < count; i++) { p8[i] = (u32) (max * (f32) (u32) p8[i]); }
            break;
        case 16:
            for (i = 0; i < count / 2; i++) { p16[i] = (u32) (max * (f32) (u32) p16[i]); }
            break;
        }
        break;
    }
}
