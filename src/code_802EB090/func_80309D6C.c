#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_8021CEF8(s32, s32, f64, s32);
s32 func_8021D228(s32, s32, f32 *, s32);
s32 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 func_8022149C(s32 *);
s32 uploadModelMtx(s32 *);
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 math_mtx4Ortho(s32 *, f32, f32, f32, f32);
s32 math_mtx4Identity(s32 *);
extern void *gSlotBase;
/* Draws a full playfield-sized translucent quad in color (r, g, b, a), using a fade slot from the global state while it is drawn. */ void func_80309D6C(s16 r, s16 g, s16 b, s16 a)
{
  char mtx[0x40];
  s32 fadeSlot;
  f32 fadeLevel;
  s32 fadeHandle;
  void *state;
  state = gSlotBase;
  fadeSlot = *((s32 *) (((char *) state) + 0x7168));
  fadeHandle = fadeSlot;
  if (fadeSlot >= 0)
  {
    func_8021D228(fadeSlot, 3, &fadeLevel, 0);
    func_8021CEF8(fadeHandle, 3, 0.0, 0);
  }
  uvGfxStatePush();
  math_mtx4Identity(mtx);
  math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
  uploadModelMtx(mtx);
  math_mtx4Identity(mtx);
  func_8022149C(mtx);
  uvGfxStateSetFlags(0xC20000);
  uvVtxSavePos();
  geomVtxRecAppend(0, 0, 0, 0, 0, (s32) r, (s32) g, (s32) b, (s32) a);
  geomVtxRecAppend(0x140, 0, 0, 0, 0, (s32) r, (s32) g, (s32) b, (s32) a);
  geomVtxRecAppend(0x140, 0xF0, 0, 0, 0, (s32) r, (s32) g, (s32) b, (s32) a);
  geomVtxRecAppend(0, 0xF0, 0, 0, 0, (s32) r, (s32) g, (s32) b, (s32) a);
  uvVtxEndPoly();
  gfxPopMatrix();
  uvGfxStatePop();
  if (fadeHandle >= 0)
  {
    func_8021CEF8(fadeHandle, 3, (f64) fadeLevel, 0);
  }
}
