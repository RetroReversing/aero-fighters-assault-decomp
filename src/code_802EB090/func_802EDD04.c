#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void setTextFontIndex(s32);
void func_8021E6EC(f64, f64);
void update_rgba(s32, s32, s32, s32);
void drawTextAt(s32, s32, s32 *);
void flushSpriteDrawRequests(void);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void func_8022149C(void *);
void uploadModelMtx(void *);
void gfxPopMatrix(void);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void math_mtx4Identity(void *);
void math_mtx4Ortho(void *, f32, f32, f32, f32);
extern s32 D_80328548;
extern f64 D_803442E8;

/* Draws the mission-result panel: two framed vertex boxes in ortho screen space, then the "MISSION ACCOMPLISHED" heading with the formatted result text. */ void func_802EDD04(s32 arg0) {
    s32 sp30[16];

    uvGfxStatePush();
    math_mtx4Identity(sp30);
    math_mtx4Ortho(sp30, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(sp30);
    math_mtx4Identity(sp30);
    func_8022149C(sp30);
    uvGfxStateSetFlags(0x20000);
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0xC8, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x127, 0xC8, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x127, 0xD7, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x19, 0xD7, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0x3C, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x127, 0x3C, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x127, 0xBE, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    geomVtxRecAppend(0x19, 0xBE, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
    setTextFontIndex(0);
    func_8021E6EC(D_803442E8, D_803442E8);
    update_rgba(0, 0, 0, 0xFF);
    drawTextAt(0x40, 0xCC, &D_80328548);
    flushSpriteDrawRequests();
    func_8021E6EC(1.0, 1.0);
    setTextFontIndex(1);
}

