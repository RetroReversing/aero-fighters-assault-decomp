/* Packs red, green and blue (5 bits each) into a 16-bit RGB5551 pixel and fills both 320x240 framebuffers with it. */ void fillFramebuffersRgb5(u8 red, u8 green, u8 blue) {
    s16 pixel;
    s16 *fb1;
    s16 *fb2;
    s32 idx;
    s32 pixelCount;

    pixel = (red << 11) | (green << 6) | (blue << 1);
    fb1 = (s16 *)0x800DA800;
    fb2 = (s16 *)0x80100000;
    pixelCount = 320 * 240;
    for (idx = 0; idx < pixelCount; idx++) {
        fb1[idx] = pixel;
        fb2[idx] = pixel;
        continue;
    }
}
