void rgbToHsv(f32, f32, f32, f32 *, f32 *, f32 *);
void hsvToRgb(f32, f32, f32, f32 *, f32 *, f32 *);
extern f32 sFloatMaxSentinel2;
extern f32 sFloatMaxSentinel3;

void func_8020B500(s32 fmt, s32 siz, s32 count, u8 *data, f32 r, f32 g, f32 b, f32 fr, f32 fg, f32 fb) {
    s32 i;
    f32 h;
    f32 s;
    f32 v;
    f32 c;
    u8 *p;
    u16 *data16 = (u16 *) data;
    s32 pad[3];
    f32 kr;
    f32 kg;
    f32 kb;
    f32 nr;
    f32 ng;
    f32 nb;
    s32 pad2[2];

    switch (fmt) {
    case 4:
        kr = (1.0f - fr) * r;
        kg = (1.0f - fg) * g;
        kb = (1.0f - fb) * b;
        for (i = 0; i < count / 2; i++) {
            rgbToHsv(((data16[i] & 0xF800) >> 11) / 31.0f, ((data16[i] & 0x7C0) >> 6) / 31.0f, ((data16[i] & 0x3E) >> 1) / 31.0f, &h, &s, &v);
            hsvToRgb(fr * h + kr, fg * s + kg, fb * v + kb, &nr, &ng, &nb);
            nr *= 31.0f;
            ng *= 31.0f;
            nb *= 31.0f;
            data16[i] = (data16[i] & 1) | ((s32) nr << 11) | ((s32) ng << 6) | ((s32) nb << 1);
        }
        break;
    case 2:
        switch (siz) {
        case 4:
            for (i = 0; i < count; i++) {
                p = &data[i];
                c = (*p & 0xE) >> 1;
                *p = ((s32) (fb * c + (1.0f - fb) * b * 7.0f) << 1) | (*p & 0xF1);
                c = (*p & 0xE0) >> 5;
                *p = ((s32) (fb * c + kb) << 5) | (*p & 0x1F);
            }
            break;
        case 8:
            for (i = 0; i < count; i++) {
                p = &data[i];
                c = (*p & 0xF0) >> 4;
                *p = (((s32) (fb * c + (1.0f - fb) * b * 15.0f) & 0xF) << 4) | (*p & 0xF);
            }
            break;
        case 16:
            for (i = 0; i < count / 2; i++) {
                c = (data16[i] & 0xFF00) >> 8;
                data16[i] = (((s32) (fb * c + (1.0f - fb) * b * 255.0f) & 0xFF) << 8) | (data16[i] & 0xFF);
            }
            break;
        }
        break;
    case 1:
        switch (siz) {
        case 4:
            for (i = 0; i < count; i++) {
                p = &data[i];
                c = *p & 0xF;
                *p = ((s32) (fb * c + (1.0f - fb) * b * 15.0f) & 0xF) | (*p & 0xF0);
                c = (*p & 0xF0) >> 4;
                *p = (((s32) (fb * c + (1.0f - fb) * b * 15.0f) & 0xF) << 4) | (*p & 0xF);
            }
            break;
        case 8:
            for (i = 0; i < count; i++) {
                c = data[i];
                data[i] = fb * c + (1.0f - fb) * b * 255.0f;
            }
            break;
        case 16:
            for (i = 0; i < count / 2; i++) {
                c = data16[i];
                data16[i] = fb * c + (1.0f - fb) * b * 65535.0f;
            }
            break;
        }
        break;
    }
}
