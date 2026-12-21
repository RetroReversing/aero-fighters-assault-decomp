#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK setTextFontIndex(M2C_UNK);
M2C_UNK setTextRgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 getCurFontTextWidth(M2C_UNK *);
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);
M2C_UNK flushSpriteDrawRequests();
M2C_UNK func_8022149C(M2C_UNK *);
M2C_UNK uploadModelMtx(M2C_UNK *);
M2C_UNK uvGfxStatePush();
M2C_UNK uvGfxStatePop();
M2C_UNK uvGfxStateSetFlags(M2C_UNK);
M2C_UNK math_mtx4Identity(M2C_UNK *);
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32);
M2C_UNK drawPlayfieldOverlay(M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK D_80326EF0;
extern M2C_UNK sStrToBeContinued;

/* End card: raises the fade alpha at screen+0x74 (to 255) and draws the 'to be continued.' text over the playfield overlay. */ void func_802C9904(void *screen) {
    M2C_UNK *__base_D_80326EF0;
    s32 pad;
    f32 mtx[16];
    s32 textX;

    setTextFontIndex(3);
    M2C_FIELD(screen, f32 *, 0x74) = (f32) (M2C_FIELD(screen, f32 *, 0x74) + 3.0f);
    if (M2C_FIELD(screen, f32 *, 0x74) > 255.0f) {
        M2C_FIELD(screen, f32 *, 0x74) = 255.0f;
    }
    uvGfxStatePush();
    math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(mtx);
    math_mtx4Identity(mtx);
    func_8022149C(mtx);
    uvGfxStateSetFlags(0x04C20000);
    setTextFontIndex(0);
    drawPlayfieldOverlay(0, 0, 0, (s32) M2C_FIELD(screen, f32 *, 0x74));
    __base_D_80326EF0 = &D_80326EF0;
    textX = (s32) (0x140 - getCurFontTextWidth(__base_D_80326EF0)) >> 1;
    setTextRgba(0, 0x80, 0, 0xFF);
    drawTextAt(textX, 0x74, &sStrToBeContinued);
    flushSpriteDrawRequests();
    uvGfxStatePop();
}
