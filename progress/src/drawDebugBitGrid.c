s32 geomVtxRecAppend();
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 drawRotatedViewMatrix();
s32 uploadModelMtx();
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags();
s32 uvGfxStateClearFlags();
s32 math_mtx4Identity();
s32 math_mtx4Ortho(void *, f32, f32, f32, f32);
extern u32 gDebugBitWord;
/* Draws a 4x8 grid of 10-pixel cells, one per bit of gDebugBitWord, lit in white when the bit is set and dark otherwise. */ void drawDebugBitGrid(void)
{
    u8 r, g, b;
    s16 i;
    s16 x;
    s32 bit;
    u8 sp74[0x40];

    uvGfxStatePush();
    uvGfxStateSetFlags(0xFFF);
    uvGfxStateClearFlags(0xB00000);
    math_mtx4Ortho(sp74, 0.0f, 320.0f, 0.0f, 240.0f);
    uploadModelMtx(sp74);
    math_mtx4Identity(sp74);
    drawRotatedViewMatrix(sp74);
    uvVtxSavePos();
    geomVtxRecAppend(0xF, 0xF, 0, 0, 0, 0, 0x80, 0, 0xFF);
    geomVtxRecAppend(0x50, 0xF, 0, 0, 0, 0, 0x80, 0, 0xFF);
    geomVtxRecAppend(0x50, 0x8C, 0, 0, 0, 0, 0x80, 0, 0xFF);
    geomVtxRecAppend(0xF, 0x8C, 0, 0, 0, 0, 0x80, 0, 0xFF);
    uvVtxEndPoly();
    i = 0;
    do {
        bit = 0x1F - i;
        b = 0;
        if (((1 << bit) & gDebugBitWord) != 0) {
            b = 0xFF;
            g = 0xFF;
            r = 0xFF;
        } else {
            g = 0;
            r = 0;
        }
        uvVtxSavePos();
        x = (i % 4) * 0xF + 0x14;
        geomVtxRecAppend(x, ((s16)((bit / 4) * 0xF + 0x14)), 0, 0, 0, r, g, b, 0xFF);
        geomVtxRecAppend(x + 0xA, ((s16)((bit / 4) * 0xF + 0x14)), 0, 0, 0, r, g, b, 0xFF);
        geomVtxRecAppend(x + 0xA, ((s16)((bit / 4) * 0xF + 0x14)) + 0xA, 0, 0, 0, r, g, b, 0xFF);
        geomVtxRecAppend(x, ((s16)((bit / 4) * 0xF + 0x14)) + 0xA, 0, 0, 0, r, g, b, 0xFF);
        uvVtxEndPoly();
        i++;
    } while (i < 0x20);
    gfxPopMatrix();
    uvGfxStatePop();
}
