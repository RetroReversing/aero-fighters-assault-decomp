#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 sWarningTitle[];
extern u8 sPowerOffMsg[];
extern u8 sPakLine1[];
extern u8 sPakLine2[];
extern u8 sPakLine3[];
extern u8 sPakLine4[];
extern u8 sPakLine5[];
void math_mtx4Ortho(s32 *, f32, s32, f32, f32);
void uploadModelMtx(s32 *);
void func_8022149C(s32 *);
void math_mtx4Identity(s32 *);
void uvGfxStateSetFlags(s32);
void drawLabelBox(void *, s32, s32, s32, s32);
void drawTitleBanner(void *, s32, s32, s32, s32);
void uvVtxSavePos(void);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxEndPoly(void);
void setTextRgba(s32, s32, s32, s32);
void drawTextAt(s32, s32, void *);
s32 textCenteredX(void *, s32, s32);
void flushSpriteDrawRequests(void);
void gfxPopMatrix(void);

/* Draws the controller/rumble pak warning screen: sets up a 2D orthographic view, draws the labelled box with the "Power off control deck" and "controller pak or rumble pak is defective" lines, and the "PLEASE REMOVE" prompt. */ void func_802ABD04(s32 arg0) {
    s32 mtx[16];

    math_mtx4Ortho(mtx, 16.0f, 0x43980000, 16.0f, 224.0f);
    uploadModelMtx(mtx);
    math_mtx4Identity(mtx);
    func_8022149C(mtx);
    uvGfxStateSetFlags(0x04C20000);
    drawLabelBox(sWarningTitle, 0xFF, 0xFF, 0xFF, 0xFF);
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0x3E, 0, 0, 0, 0, 0, 0, 0xAA);
    geomVtxRecAppend(0x126, 0x3E, 0, 0, 0, 0, 0, 0, 0xAA);
    geomVtxRecAppend(0x126, 0xB2, 0, 0, 0, 0, 0, 0, 0xAA);
    geomVtxRecAppend(0x19, 0xB2, 0, 0, 0, 0, 0, 0, 0xAA);
    uvVtxEndPoly();
    drawTitleBanner(sPowerOffMsg, 0xFF, 0xFF, 0xFF, 0xFF);
    setTextRgba(0xFF, 0xFF, 0, 0xFF);
    drawTextAt(textCenteredX(sPakLine1, 0, 0x140), 0x9E, sPakLine1);
    drawTextAt(textCenteredX(sPakLine2, 0, 0x140), 0x8A, sPakLine2);
    drawTextAt(textCenteredX(sPakLine3, 0, 0x140), 0x76, sPakLine3);
    drawTextAt(textCenteredX(sPakLine4, 0, 0x140), 0x62, sPakLine4);
    drawTextAt(textCenteredX(sPakLine5, 0, 0x140), 0x4E, sPakLine5);
    flushSpriteDrawRequests();
    gfxPopMatrix();
}

