#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, void *);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void drawCenteredTextPair(void *, char *, s32);
s32 textCenteredX(void *, s32, s32);
extern char sThreatLabel[];
extern char D_803235A0[];
extern char D_803235A4[];

/* Draws the THREAT readout on the HUD: a quad plus the label and two green values whose alpha fades with hud's 0x12C value. */ /* Draws the THREAT panel: a green-outlined box with two fading threat values and the label, using the HUD state in hud. */ void func_8028C7D4(void *hud) {
    s32 alpha;

    drawCenteredTextPair(hud, sThreatLabel, M2C_FIELD(hud, s32 *, 0x10));
    uvGfxStateClearFlags(0x400000);
    uvVtxSavePos();
    geomVtxRecAppend(0xE3, 0x1B, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0x1B, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0xE3, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    uvVtxEndPoly();
    uvGfxStateSetFlags(0x400000);
    setTextFontIndex(2);
    alpha = M2C_FIELD(hud, f32 *, 0x12C) * 255.0f;
    setTextRgba(0, 0xFF, 0, alpha);
    drawTextAt(textCenteredX(M2C_FIELD(hud, s32 **, 0x1C0), 0xE3, 0x124), 0xAA, M2C_FIELD(hud, s32 **, 0x1C0));
    alpha = M2C_FIELD(hud, f32 *, 0x12C) * M2C_FIELD(hud, f32 *, 0x12C) * 255.0f;
    setTextRgba(0, 0xFF, 0, alpha);
    drawTextAt(textCenteredX(M2C_FIELD(hud, s32 **, 0x1BC), 0xE3, 0x124), 0x9B, M2C_FIELD(hud, s32 **, 0x1BC));
    setTextFontIndex(0);
    setTextRgba(0, 0xFF, 0, 0xFF);
    drawTextAt(0x1E, 0x18, D_803235A0);
    drawTextAt(0xBE, 0x18, D_803235A4);
}

