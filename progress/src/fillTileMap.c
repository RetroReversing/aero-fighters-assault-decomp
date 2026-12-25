/* Fills the top band and the side borders of both 320-wide framebuffers with one RGB555 colour, leaving the centre of the screen alone. */ void fillTileMap(u8 r, u8 g, u8 b) {
    u16 *frontBuf = (u16 *) 0x800DA800;
    u16 *backBuf = (u16 *) 0x80100000;
    s32 width = 320;
    s16 pixel;
    s32 i;
    s32 j;

    pixel = (r << 11) | (g << 6) | (b << 1);
    for (i = 0; i < 16; i++) {
        for (j = 0; j < width; j++) {
            frontBuf[j + i * 320] = pixel;
            backBuf[j + i * 320] = pixel;
        }
    }
    for (i = 16; i < 224; i++) {
        for (j = 0; j < 16; j++) {
            frontBuf[j + i * 320] = pixel;
            backBuf[j + i * 320] = pixel;
        }
    }
    for (i = 16; i < 224; i++) {
        for (j = 304; j < 320; j++) {
            frontBuf[j + i * 320] = pixel;
            backBuf[j + i * 320] = pixel;
        }
    }
}
