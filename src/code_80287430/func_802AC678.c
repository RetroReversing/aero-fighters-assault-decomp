#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern char sDebugStageFmtValue[];
extern char sDebugStageFmtNone[];
extern u8 sGameMode;
s32 setTextFontIndex();
s32 update_rgba();
s32 drawTextAt();
s32 flushSpriteDrawRequests();
s32 geomVtxRecAppend();
s32 uvVtxSavePos();
s32 drawFillRect();
s32 uvVtxEndPoly();
s32 func_8022149C();
s32 uploadModelMtx();
s32 func_80221F44(f32, f32, f32, f32);
s32 func_80222AE0();
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags();
s32 math_mtx4Identity();
s32 math_mtx4Ortho(void *, f32, f32, f32, f32);
s32 func_8023072C();
f32 getActorDistSq();
s32 textCenteredX();
s32 emitQuadPoly();
/* Draws the screen border frame; on stage 0xC it draws a debug stage banner at the top or bottom instead. */ void func_802AC678(void *state, u8 atBottom)
{
  s32 bannerY;
  char mtxBuf[0x4C];
  s32 barY;
  s32 bannerText;
  if (sGameMode == 0xC)
  {
    uvGfxStatePush();
    math_mtx4Ortho(mtxBuf, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(mtxBuf);
    math_mtx4Identity(mtxBuf);
    func_8022149C(mtxBuf);
    do
    {
      uvGfxStateSetFlags(0x04820000);
    }
    while (0);
    if (((*((s32 *) (((char *) state) + 0x32A4))) == 3) && ((*((u8 *) (((char *) state) + 0x35E0))) == 0))
    {
      setTextFontIndex(7);
      update_rgba(0, 0xFF, 0, 0x96);
      if ((*((u8 *) (((char *) state) + 0x4E38))) == 0)
      {
        if ((*((s32 *) (((char *) state) + 0x4C00))) & 4)
        {
          func_8023072C(&bannerText, sDebugStageFmtValue, (s32) (getActorDistSq(state) - (*((f32 *) (((char *) state) + 0x32A8)))));
        }
        else
        {
          func_8023072C(&bannerText, sDebugStageFmtNone);
        }
        if (atBottom == 0)
        {
          bannerY = 0x1E;
          uvVtxSavePos();
          geomVtxRecAppend(0x89, 0x10, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0xB7, 0x10, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0xB7, 0x1E, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0x89, 0x1E, 0, 0, 0, 0, 0, 0, 0xFF);
          uvVtxEndPoly();
          drawTextAt(textCenteredX(&bannerText, 0, 0x140), 0x72, &bannerText);
        }
        else
        {
          bannerY = 0xE0;
          uvVtxSavePos();
          geomVtxRecAppend(0x89, 0xCC, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0xB7, 0xCC, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0xB7, 0xE0, 0, 0, 0, 0, 0, 0, 0xFF);
          geomVtxRecAppend(0x89, 0xE0, 0, 0, 0, 0, 0, 0, 0xFF);
          uvVtxEndPoly();
          drawTextAt(textCenteredX(&bannerText, 0, 0x140), 0x72, &bannerText);
        }
      }
      barY = bannerY + 8;
      if (atBottom != 0)
      {
        barY = bannerY - 8;
        emitQuadPoly(0, barY, 0x89, bannerY, 0, 0, 0, 0xFF);
        emitQuadPoly(0xB7, barY, 0x140, bannerY, 0, 0, 0, 0xFF);
        func_80222AE0(0, 0x140, 0, 0xF0);
        func_80221F44(0, 0, 0, 255.0f);
        drawFillRect(0, 0, 0x10, 0xF0);
        drawFillRect(0x12F, 0, 0x140, 0xF0);
        drawFillRect(0, 0xE2, 0x140, 0xF0);
      }
      else
      {
        emitQuadPoly(0, barY, 0x89, bannerY, 0, 0, 0, 0xFF);
        emitQuadPoly(0xB7, barY, 0x140, bannerY, 0, 0, 0, 0xFF);
      }
      flushSpriteDrawRequests();
    }
    gfxPopMatrix();
    uvGfxStatePop();
    return;
  }
  func_80222AE0(0, 0x140, 0, 0xF0);
  func_80221F44(0, 0, 0, 255.0f);
  drawFillRect(0, 0, 0x10, 0xF0);
  drawFillRect(0, 0, 0x140, 0xF);
  drawFillRect(0x12F, 0, 0x140, 0xF0);
  drawFillRect(0, 0xE2, 0x140, 0xF0);
}
