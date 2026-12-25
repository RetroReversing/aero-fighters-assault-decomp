void rgbToHsv(f32, f32, f32, f32 *, f32 *, f32 *);
void hsvToRgb(f32, f32, f32, f32 *, f32 *, f32 *);
extern f32 sFloatMaxSentinel2;
extern f32 sFloatMaxSentinel3;

/* Tints a texture block in place towards the colour (tintR, tintG, tintB). RGBA16 pixels are tinted in HSV: hueKeep,
   satKeep and valKeep say how much of each original channel is kept. The other formats blend towards the tint's blue
   value by valKeep. */
void tintTexturePixels(s32 format, s32 bitSize, s32 byteCount, u8 *data, f32 tintR, f32 tintG, f32 tintB, f32 hueKeep, f32 satKeep, f32 valKeep) {
    s32 i;
    f32 hue;
    f32 sat;
    f32 val;
    f32 chan;
    u8 *bp;
    u16 *data16 = (u16 *) data;
    s32 pad[3];
    f32 offR;
    f32 offG;
    f32 offB;
    f32 newR;
    f32 newG;
    f32 newB;
    s32 pad2[2];

    switch (format) {
    case 4:
        offR = (1.0f - hueKeep) * tintR;
        offG = (1.0f - satKeep) * tintG;
        offB = (1.0f - valKeep) * tintB;
        for (i = 0; i < byteCount / 2; i++) {
            rgbToHsv(((data16[i] & 0xF800) >> 11) / 31.0f, ((data16[i] & 0x7C0) >> 6) / 31.0f, ((data16[i] & 0x3E) >> 1) / 31.0f, &hue, &sat, &val);
            hsvToRgb(hueKeep * hue + offR, satKeep * sat + offG, valKeep * val + offB, &newR, &newG, &newB);
            newR *= 31.0f;
            newG *= 31.0f;
            newB *= 31.0f;
            data16[i] = (data16[i] & 1) | ((s32) newR << 11) | ((s32) newG << 6) | ((s32) newB << 1);
        }
        break;
    case 2:
        switch (bitSize) {
        case 4:
            for (i = 0; i < byteCount; i++) {
                bp = &data[i];
                chan = (*bp & 0xE) >> 1;
                *bp = ((s32) (valKeep * chan + (1.0f - valKeep) * tintB * 7.0f) << 1) | (*bp & 0xF1);
                chan = (*bp & 0xE0) >> 5;
                *bp = ((s32) (valKeep * chan + offB) << 5) | (*bp & 0x1F);
            }
            break;
        case 8:
            for (i = 0; i < byteCount; i++) {
                bp = &data[i];
                chan = (*bp & 0xF0) >> 4;
                *bp = (((s32) (valKeep * chan + (1.0f - valKeep) * tintB * 15.0f) & 0xF) << 4) | (*bp & 0xF);
            }
            break;
        case 16:
            for (i = 0; i < byteCount / 2; i++) {
                chan = (data16[i] & 0xFF00) >> 8;
                data16[i] = (((s32) (valKeep * chan + (1.0f - valKeep) * tintB * 255.0f) & 0xFF) << 8) | (data16[i] & 0xFF);
            }
            break;
        }
        break;
    case 1:
        switch (bitSize) {
        case 4:
            for (i = 0; i < byteCount; i++) {
                bp = &data[i];
                chan = *bp & 0xF;
                *bp = ((s32) (valKeep * chan + (1.0f - valKeep) * tintB * 15.0f) & 0xF) | (*bp & 0xF0);
                chan = (*bp & 0xF0) >> 4;
                *bp = (((s32) (valKeep * chan + (1.0f - valKeep) * tintB * 15.0f) & 0xF) << 4) | (*bp & 0xF);
            }
            break;
        case 8:
            for (i = 0; i < byteCount; i++) {
                chan = data[i];
                data[i] = valKeep * chan + (1.0f - valKeep) * tintB * 255.0f;
            }
            break;
        case 16:
            for (i = 0; i < byteCount / 2; i++) {
                chan = data16[i];
                data16[i] = valKeep * chan + (1.0f - valKeep) * tintB * 65535.0f;
            }
            break;
        }
        break;
    }
}
