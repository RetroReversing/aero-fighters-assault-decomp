#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setTextFontIndex(s32);
s32 func_8021E6EC();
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
extern s32 *D_803284F0;
extern s32 D_803284F4;
extern s32 D_803284F8;
extern s32 D_80328508;
extern s32 D_80328514;
extern s32 D_80348B88;
extern s32 D_80348B8C;
extern u8 D_80348BBA;
/* Draws the BEST FIGHTER and PRESS START panel with frame and labels; shows the record counter when one is set. */ void func_802ECEC8(void *arg0_in)
{
  void * state;
  volatile unsigned char sp73;
  u8 countText[3];
  s32 ortho[16];
  state = arg0_in;
  drawBannerQuad();
  uvGfxStatePush();
  math_mtx4Identity(&ortho);
  math_mtx4Ortho(&ortho, 16.0f, 304.0f, 16.0f, 224.0f);
  uploadModelMtx(&ortho);
  math_mtx4Identity(&ortho);
  func_8022149C(&ortho);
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
  sp73 = 0;
  copyStreamData(countText, &D_80348B8C, 3);
  setTextFontIndex(0);
  update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
  drawTextAt(0x1F, 0x84, &D_803284F4);
  func_8021E6EC(0.8999999761581421, 0.8999999761581421);
  update_rgba(0, 0, 0, 0xFF);
  drawTextAt(0x64, 0xCC, &D_803284F8);
  drawTextAt(0x64, 0x26, &D_80328508);
  flushSpriteDrawRequests();
  if (((s32) D_80348BBA) > 0)
  {
    setTextFontIndex(0);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    drawTextAt(0xF0, 0x81, countText);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_802F1444(state, 0x52, 0x78, 0);
    func_8021E6EC(1.0, 1.0);
    setTextFontIndex(7);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8023072C(D_803284F0, &D_80328514, D_80348B88);
    drawTextAt(0xD5, 0x70, D_803284F0);
    func_8023413C(*((s32 *) (((char *) state) + 0x50)));
  }
}

