#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setTextFontIndex(s32);
s32 func_8021E6EC(f64, f64);
s32 update_rgba(s32, s32, s32, s32);
s32 drawTextAt(s32, s32, s32 *);
s32 flushSpriteDrawRequests();
s32 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 func_8022149C(s32 *);
s32 uploadModelMtx(s32 *);
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 math_mtx4Identity(s32 *);
s32 math_mtx4Ortho(s32 *, f32, f32, f32, f32);
s32 copyStreamData(s32 *, s32 *, s32);
s32 func_8023072C(s32 *, s32 *, s32);
s32 func_8023413C(s32);
s32 drawBannerQuad();
s32 func_802F1444(void *, s32, s32, s32);
extern s32 *D_803284C4;
extern s32 D_803284C8;
extern s32 D_803284CC;
extern s32 D_803284DC;
extern s32 D_803284E8;
extern f64 D_803442D0;
extern s32 D_80348B78;
extern s32 D_80348B7C;
extern u8 D_80348BB8;

/* Draws the best-fighter screen: a bordered panel, the title and "PRESS START" text, and the best score
 * formatted into a 4-byte buffer (scoreBuf). Shows the fighter preview when D_80348BB8 is set. */
/* Draws the best-fighter screen: panel, title and PRESS START text, the score in scoreBuf, and a extra block when D_80348BB8 is set. */ void func_802ECAD8(void *state)
{
  volatile unsigned char sp73;
  union { s32 w; u8 b[4]; } scoreBuf;
  char mtx[0x40];
  drawBannerQuad();
  uvGfxStatePush();
  math_mtx4Identity(mtx);
  math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
  uploadModelMtx(mtx);
  math_mtx4Identity(mtx);
  func_8022149C(mtx);
  uvGfxStateSetFlags(0x20000);
  uvVtxSavePos();
  geomVtxRecAppend(0x20, 0xC8, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x124, 0xC8, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x124, 0xD7, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x20, 0xD7, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
  uvVtxEndPoly();
  uvVtxSavePos();
  geomVtxRecAppend(0x19, 0x68, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  geomVtxRecAppend(0x127, 0x68, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  geomVtxRecAppend(0x127, 0x92, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  geomVtxRecAppend(0x19, 0x92, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  uvVtxEndPoly();
  gfxPopMatrix();
  uvGfxStatePop();
  setTextFontIndex(0);
  update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
  drawTextAt(0x1F, 0x84, &D_803284C8);
  func_8021E6EC(0.8999999761581421, 0.8999999761581421);
  update_rgba(0, 0, 0, 0xFF);
  drawTextAt(0x64, 0xCC, &D_803284CC);
  drawTextAt(0x64, 0x26, &D_803284DC);
  flushSpriteDrawRequests();
  scoreBuf.b[3] = 0;
  copyStreamData(&scoreBuf, &D_80348B7C, 3);
  if (((s32) D_80348BB8) > 0)
  {
    func_8021E6EC(1.0, 1.0);
    setTextFontIndex(7);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8023072C(D_803284C4, &D_803284E8, D_80348B78);
    drawTextAt(0xD5, 0x70, D_803284C4);
    setTextFontIndex(0);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    drawTextAt(0xF0, 0x81, &scoreBuf);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_802F1444(state, 0x52, 0x78, 0);
    func_8023413C(*((s32 *) (((char *) state) + 0x50)));
  }
}
