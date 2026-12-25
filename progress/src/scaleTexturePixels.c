void rgbToHsv(f32, f32, f32, f32 *, f32 *, f32 *);
void hsvToRgb(f32, f32, f32, f32 *, f32 *, f32 *);

/* Scales the colour of a texture block in place. RGBA16 pixels are scaled in HSV (hue, saturation and value factors);
   the other formats only have their value scaled by valScale. */
void scaleTexturePixels(s32 format, s32 bitSize, s32 byteCount, u8 *data, f32 hueScale, f32 satScale, f32 valScale) {
    s32 i;
    f32 hue;
    f32 sat;
    f32 val;
    s32 pad[3];
    f32 level;
    f32 chan;
    f32 nr;
    f32 ng;
    f32 nb;
    u16 *pix;
    u8 *q;

    switch (format) {
    case 4:
        pix = (u16 *) data;
        for (i = 0; i < byteCount / 2; i++) {
            rgbToHsv(((pix[i] & 0xF800) >> 11) / 31.0f, ((pix[i] & 0x7C0) >> 6) / 31.0f, ((pix[i] & 0x3E) >> 1) / 31.0f, &hue, &sat, &val);
            hsvToRgb(hueScale * hue, satScale * sat, valScale * val, &nr, &ng, &nb);
            nr *= 31.0f;
            ng *= 31.0f;
            nb *= 31.0f;
            pix[i] = (pix[i] & 1) | ((s32) nr << 11) | ((s32) ng << 6) | ((s32) nb << 1);
        }
        break;
    case 2:
        switch (bitSize) {
        case 4:
            q = data;
            for (i = 0; i < byteCount; i++) {
                chan = ((q[i] & 0xE) >> 1);
                q[i] = (q[i] & 0xF1) | ((s32) (valScale * chan) << 1);
                chan = ((q[i] & 0xE0) >> 5);
                q[i] = (q[i] & 0x1F) | ((s32) (valScale * chan) << 5);
            }
            break;
        case 8:
            q = data;
            for (i = 0; i < byteCount; i++) {
                chan = ((q[i] & 0xF0) >> 4);
                q[i] = (q[i] & 0xF) | (((s32) (valScale * chan) & 0xF) << 4);
            }
            break;
        case 16:
            pix = (u16 *) data;
            for (i = 0; i < byteCount / 2; i++) {
                chan = ((pix[i] & 0xFF00) >> 8);
                pix[i] = (pix[i] & 0xFF) | (((s32) (valScale * chan) & 0xFF) << 8);
            }
            break;
        }
        break;
    case 1:
        switch (bitSize) {
        case 4:
            q = data;
            for (i = 0; i < byteCount; i++) {
                chan = (q[i] & 0xF);
                q[i] = (q[i] & 0xF0) | ((s32) (valScale * chan) & 0xF);
                chan = ((q[i] & 0xF0) >> 4);
                q[i] = (q[i] & 0xF) | (((s32) (valScale * chan) & 0xF) << 4);
            }
            break;
        case 8:
            q = data;
            for (i = 0; i < byteCount; i++) {
                level = q[i];
                q[i] = valScale * level;
            }
            break;
        case 16:
            pix = (u16 *) data;
            for (i = 0; i < byteCount / 2; i++) {
                level = pix[i];
                pix[i] = valScale * level;
            }
            break;
        }
        break;
    }
}
