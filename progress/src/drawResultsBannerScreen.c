/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setTextFontIndex(M2C_UNK);                     /* extern */
M2C_UNK setTextScale(f64, f64);                    /* extern */
M2C_UNK setTextRgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawTextAt(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK geomVtxRecAppend(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK drawRotatedViewMatrix(M2C_UNK *);                   /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */
M2C_UNK uvSprtDraw(s32);                         /* extern */
M2C_UNK drawBannerQuad(void *);                      /* extern */
M2C_UNK drawTargetLabels(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803286B8;
extern M2C_UNK D_80328730;
extern M2C_UNK D_80328740;
extern f64 D_803443A8;

typedef struct { M2C_UNK *text[30]; } LetterTable;

/* Draws the results overlay banner: the framed boxes, the CONGRATULATIONS/PRESS START text and the letter row. */ void drawResultsBannerScreen(void *screen) {
    LetterTable letters;
    s32 x;
    M2C_UNK mtx[16];
    s32 x2;
    s32 y;
    s32 i;
    u8 *slot;
    s32 unusedZ;
    s32 unusedY;

    letters = *(LetterTable *) &D_803286B8;
    M2C_FIELD(screen, s16 *, 0x12A) = (s16) (M2C_FIELD(screen, s16 *, 0x110) - 3);
    drawBannerQuad(screen);
    uvGfxStatePush();
    math_mtx4Identity(mtx);
    math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(mtx);
    math_mtx4Identity(mtx);
    drawRotatedViewMatrix(mtx);
    uvGfxStateSetFlags(0x20000);
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0xC8, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x124, 0xC8, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x124, 0xD7, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x19, 0xD7, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0x3A, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x87, 0x3A, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x87, 0xC1, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x19, 0xC1, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0x8D, 0x57, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x124, 0x57, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x124, 0xC1, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x8D, 0xC1, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0x8D, 0x3A, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x124, 0x3A, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x124, 0x51, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x8D, 0x51, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
    setTextFontIndex(0);
    setTextScale(D_803443A8, D_803443A8);
    setTextRgba(0, 0, 0, 0xFF);
    drawTextAt(0x55, 0xCC, &D_80328730);
    drawTextAt(0x64, 0x26, &D_80328740);
    flushSpriteDrawRequests();
    setTextFontIndex(0);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    M2C_FIELD(screen, s16 *, 0x12A) = 0;
    y = 0xAA;
    do {
        x = 0xA0;
loop_2:
        if (M2C_FIELD(screen, s16 *, 0x12A) == M2C_FIELD(screen, s16 *, 0x110)) {
            setTextRgba(0xFF, 0xCA, 7, 0xFF);
        }
        drawTextAt(x, y, letters.text[M2C_FIELD(screen, s16 *, 0x12A)]);
        M2C_FIELD(screen, s16 *, 0x12A) = (s16) (M2C_FIELD(screen, s16 *, 0x12A) + 1);
        setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        x += 0x14;
        if (x != 0x118) {
            goto loop_2;
        }
        flushSpriteDrawRequests();
        y -= 0x14;
    } while (y >= 0x47);
    x2 = 0xBE;
    i = 0;
    slot = screen;
    do {
        setTextRgba(0xFF, 0xCA, 7, 0xFF);
        drawTextAt(x2, 0x42, M2C_FIELD(slot, M2C_UNK **, 0x118));
        i += 4;
        x2 += 0xF;
        slot += 4;
    } while (i != 0x10);
    uvSprtDraw(M2C_FIELD(screen, s32 *, 0x5C));
    drawTargetLabels(screen, 0x23, 0x4B, M2C_FIELD(screen, s32 *, 0x114));
}
