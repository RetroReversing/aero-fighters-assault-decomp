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
M2C_UNK func_8021E6EC(f64, f64);                    /* extern */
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
M2C_UNK func_802F1444(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803286B8;
extern M2C_UNK D_80328730;
extern M2C_UNK D_80328740;
extern f64 D_803443A8;

void func_802F26BC(void *arg0_in) {
  void * arg0;
    s32 spA8[16];
    M2C_UNK sp64;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    u8 *var_s3;
  arg0 = arg0_in;
  arg0_in = 0;

    M2C_MEMCPY_ALIGNED(&spA8[0], &D_803286B8, 0x78);
    M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (M2C_FIELD(arg0, s16 *, 0x110) - 3);
    drawBannerQuad(arg0);
    uvGfxStatePush();
    math_mtx4Identity(&sp64);
    math_mtx4Ortho(&sp64, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(&sp64);
    math_mtx4Identity(&sp64);
    drawRotatedViewMatrix(&sp64);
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
    func_8021E6EC(D_803443A8, D_803443A8);
    setTextRgba(0, 0, 0, 0xFF);
    drawTextAt(0x55, 0xCC, &D_80328730);
    drawTextAt(0x64, 0x26, &D_80328740);
    flushSpriteDrawRequests();
    setTextFontIndex(0);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    var_s1 = 0xAA;
    do {
        var_s0 = 0xA0;
loop_2:
        if (M2C_FIELD(arg0, s16 *, 0x12A) == M2C_FIELD(arg0, s16 *, 0x110)) {
            setTextRgba(0xFF, 0xCA, 7, 0xFF);
        }
        drawTextAt(var_s0, var_s1, (&spA8[0])[M2C_FIELD(arg0, s16 *, 0x12A)]);
        M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (M2C_FIELD(arg0, s16 *, 0x12A) + 1);
        setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        var_s0 += 0x14;
        if (var_s0 != 0x118) {
            goto loop_2;
        }
        flushSpriteDrawRequests();
        var_s1 -= 0x14;
    } while (var_s1 >= 0x47);
    var_s0_2 = 0xBE;
    var_s1_2 = 0;
    var_s3 = arg0;
    do {
        setTextRgba(0xFF, 0xCA, 7, 0xFF);
        drawTextAt(var_s0_2, 0x42, M2C_FIELD(var_s3, M2C_UNK **, 0x118));
        var_s1_2 += 4;
        var_s0_2 += 0xF;
        var_s3 += 4;
    } while (var_s1_2 != 0x10);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x5C));
    func_802F1444(arg0, 0x23, 0x4B, M2C_FIELD(arg0, s32 *, 0x114));
}
