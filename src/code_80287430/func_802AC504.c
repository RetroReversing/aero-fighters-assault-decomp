#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Ortho(s32 *, f32, f32, f32, f32);
void uploadModelMtx(s32 *);
void math_mtx4Identity(f32 *);
void func_8022149C(s32 *);
void drawLabelBox(s32, u8, u8, u8, u8);
void drawTitleBanner(s32, u8, u8, u8, u8);
void flushSpriteDrawRequests(void);
void drawScreenFrame(s32, s32);
void gfxPopMatrix(void);
extern s32 D_803264E8;
extern s32 D_80326500;

/* Draws the "power off control deck and attach a controller" screen: sets a 2D ortho view, then draws its label box, title banner and frame. */ void func_802AC504(s32 frame) {
    s32 mtx[16];

    math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(mtx);
    math_mtx4Identity((f32 *)mtx);
    func_8022149C(mtx);
    drawLabelBox((s32)&D_803264E8, 0xFF, 0xFF, 0xFF, 0xFF);
    drawTitleBanner((s32)&D_80326500, 0xFF, 0xFF, 0xFF, 0xFF);
    flushSpriteDrawRequests();
    drawScreenFrame(frame, 0);
    gfxPopMatrix();
}
