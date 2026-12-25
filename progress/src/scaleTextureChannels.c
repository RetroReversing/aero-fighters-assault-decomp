/* Scales a texture block in place. RGBA16 pixels get one factor per channel (red, green, blue); the other formats are
   scaled by the largest of the three factors. */
void scaleTextureChannels(s32 format, s32 bitSize, s32 byteCount, u8 *data, f32 redScale, f32 greenScale, f32 blueScale) {
    s32 i;
    f32 maxScale;
    f32 red;
    f32 green;
    f32 blue;
    u16 *pix;
    u8 *q;
    f32 level;
    f32 chan;

    if (greenScale < redScale) { if (blueScale < redScale) { maxScale = redScale; } else { maxScale = blueScale; } }
    else { if (blueScale < greenScale) { maxScale = greenScale; } else { maxScale = blueScale; } }
    switch (format) {
    case 4:
        pix = (u16 *) data;
        for (i = 0; i < byteCount / 2; i++) {
            red = (pix[i] & 0xF800) >> 11;
            green = (pix[i] & 0x7C0) >> 6;
            blue = (pix[i] & 0x3E) >> 1;
            pix[i] = (pix[i] & 1) | ((s32) (red * redScale) << 11) | ((s32) (green * greenScale) << 6) | ((s32) (blue * blueScale) << 1);
        }
        break;
    case 2:
        switch (bitSize) {
        case 4:
            q = data;
            for (i = 0; i < byteCount; i++) {
                chan = ((q[i] & 0xE) >> 1);
                q[i] = (q[i] & 0xF1) | ((s32) (maxScale * chan) << 1);
                chan = ((q[i] & 0xE0) >> 5);
                q[i] = (q[i] & 0x1F) | ((s32) (maxScale * chan) << 5);
            }
            break;
        case 8:
            q = data;
            for (i = 0; i < byteCount; i++) {
                chan = ((q[i] & 0xF0) >> 4);
                q[i] = (q[i] & 0xF) | (((s32) (maxScale * chan) & 0xF) << 4);
            }
            break;
        case 16:
            pix = (u16 *) data;
            for (i = 0; i < byteCount / 2; i++) {
                chan = ((pix[i] & 0xFF00) >> 8);
                pix[i] = (pix[i] & 0xFF) | (((s32) (maxScale * chan) & 0xFF) << 8);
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
                q[i] = (q[i] & 0xF0) | ((s32) (maxScale * chan) & 0xF);
                chan = ((q[i] & 0xF0) >> 4);
                q[i] = (q[i] & 0xF) | (((s32) (maxScale * chan) & 0xF) << 4);
            }
            break;
        case 8:
            q = data;
            for (i = 0; i < byteCount; i++) {
                level = q[i];
                q[i] = maxScale * level;
            }
            break;
        case 16:
            pix = (u16 *) data;
            for (i = 0; i < byteCount / 2; i++) {
                level = pix[i];
                pix[i] = maxScale * level;
            }
            break;
        }
        break;
    }
}
