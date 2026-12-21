#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setTextFontIndex(s32); /* matched callee */
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void uvVtxSavePos(void); /* matched callee */
void func_8022331C(void); /* matched callee */
s32 textCenteredX(s32, s32, s32); /* matched callee */
void drawLabelBox(s32, u8, u8, u8, u8); /* matched callee */
void drawTitleBanner(s32, u8, u8, u8, u8); /* matched callee */
void drawOverlayPanel(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void setTextRgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK func_8022149C(f32 *);                       /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_803263F4;
extern M2C_UNK D_80326404;
extern M2C_UNK D_80326418;
extern M2C_UNK D_8032642C;
extern M2C_UNK D_80326440;
extern M2C_UNK D_80326454;
extern M2C_UNK D_80326460;
extern M2C_UNK D_8032646C;
extern M2C_UNK D_8032647C;
extern M2C_UNK D_8032648C;
extern M2C_UNK D_80326494;
extern M2C_UNK D_803264A8;
extern M2C_UNK D_803264BC;
extern M2C_UNK D_803264CC;
extern M2C_UNK D_803264DC;

/* Pause menu state as read here: only the two bytes this function uses are named. */
typedef struct {
    char pad0[0x8DD];
    u8 cursor;     /* 0x8DD: selected row, picks which row gets the highlight colour */
    u8 playerTwo;  /* 0x8DE: nonzero when player 2 is the one paused */
} PauseMenuState;

/* Draws the pause overlay. mode 0 = plain pause (box + two rows), 1 = top pause screen, other = second pause screen. */
void func_802ABF54(PauseMenuState *pause, u8 mode) {
    s32 rowColours[2];
    s32 textX;
    s32 rowY;
    s32 projMtx[16];
    s32 viewMtx[16];

    uvGfxStatePush();
    math_mtx4Ortho(projMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(projMtx);
    math_mtx4Identity(viewMtx);
    func_8022149C(viewMtx);
    uvGfxStateSetFlags(0x04C20000);
    setTextFontIndex(0);
    if (pause->cursor == 0) {
        rowColours[1] = 0xFF;
        rowColours[0] = 0x80;
    } else {
        rowColours[1] = 0x80;
        rowColours[0] = 0xFF;
    }
    if (mode) {
        if (mode == 1) {
            uvVtxSavePos();
            geomVtxRecAppend(0x19, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x126, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x126, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x19, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            uvVtxEndPoly();
            uvVtxSavePos();
            geomVtxRecAppend(0x19, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x126, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x126, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x19, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            uvVtxEndPoly();
            setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
            textX = textCenteredX((s32) &D_803263F4, 0, 0x140);
            if (pause->playerTwo != 0) {
                drawTextAt(textX, 0xC4, &D_80326404);
            } else {
                drawTextAt(textX, 0xC4, &D_80326418);
            }
            setTextRgba(0U, (u8) rowColours[1], 0U, 0xFFU);
            textX = textCenteredX((s32) &D_8032642C, 0, 0x140);
            drawTextAt(textX, 0x79, &D_80326440);
        } else {
            uvVtxSavePos();
            geomVtxRecAppend(0x19, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x126, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x126, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            geomVtxRecAppend(0x19, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            uvVtxEndPoly();
            uvVtxSavePos();
            geomVtxRecAppend(0x19, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x126, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x126, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            geomVtxRecAppend(0x19, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            uvVtxEndPoly();
            setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
            textX = textCenteredX((s32) &D_80326454, 0, 0x140);
            drawTextAt(textX, 0x22, &D_80326460);
            setTextRgba(0U, (u8) rowColours[0], 0U, 0xFFU);
            textX = textCenteredX((s32) &D_8032646C, 0, 0x140);
            drawTextAt(textX, 0x6C, &D_8032647C);
        }
    } else {
        drawLabelBox((s32) &D_8032648C, 0xFFU, 0xFFU, 0xFFU, 0xFFU);
        drawOverlayPanel();
        setTextRgba(0U, (u8) rowColours[1], 0U, 0xFFU);
        rowY = 0x7D;
        textX = textCenteredX((s32) &D_80326494, 0, 0x140);
        drawTextAt(textX, rowY, &D_803264A8);
        setTextRgba(0U, (u8) rowColours[0], 0U, 0xFFU);
        textX = textCenteredX((s32) &D_803264BC, 0, 0x140);
        rowY -= 0xD;
        drawTextAt(textX, rowY, &D_803264CC);
        drawTitleBanner((s32) &D_803264DC, 0U, 0xFFU, 0U, 0xFFU);
    }
    flushSpriteDrawRequests();
    uvGfxStatePop();
}

