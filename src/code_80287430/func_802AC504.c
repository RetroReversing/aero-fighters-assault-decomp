#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void func_802AC504(s32 arg0) {
    s32 sp20[16];

    math_mtx4Ortho(sp20, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(sp20);
    math_mtx4Identity((f32 *)sp20);
    func_8022149C(sp20);
    drawLabelBox((s32)&D_803264E8, 0xFF, 0xFF, 0xFF, 0xFF);
    drawTitleBanner((s32)&D_80326500, 0xFF, 0xFF, 0xFF, 0xFF);
    flushSpriteDrawRequests();
    drawScreenFrame(arg0, 0);
    gfxPopMatrix();
}
