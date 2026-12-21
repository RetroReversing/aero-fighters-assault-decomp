#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 func_8021B240(s32, s32, s32, s32);
s32 func_8021B4B0(s32, s32, s32 *);
s32 uvDobjAllocId();
s32 func_80224CA8(s32);
s32 initBossStage(void *, s32, s32, void *, s32 *, s32);
s32 func_8028DB0C(void *, s32 *);
s32 func_8028DD58(void *, s32, s32, s32 *);
s32 func_8028DE50(void *, s32, s32 *);
s32 math_mtx4Identity(s32 *);
extern s32 D_803266D4;
extern s32 D_80326700;
extern s32 D_8032672C;
extern s32 D_8032674C;
extern s32 D_8032679C;
extern s32 D_803267A8;
s32 func_802B2ED0(void *arg0, s32 arg1, s32 arg2)
{
  s32 temp_v0;
  f32 sp60[3];
  u8 sp30[0x30];
  void *temp_s0;
 goto dummy_label_453126; dummy_label_453126: ;
  *((s32 *) (((char *) arg0) + 0x14)) = arg1;
  func_80224CA8(0x22);
  func_80224CA8(0x36);
  func_80224CA8(0x2D);
  func_80224CA8(0x20);
  ;
  initBossStage(((unsigned char *) arg0) + 0x70, 2, 3, arg0, &D_803267A8, 4);
  func_8028DD58(((unsigned char *) arg0) + 0x70, 1, 0xB, &D_803266D4);
  func_8028DD58(((unsigned char *) arg0) + 0x70, 2, 0xB, &D_80326700);
  func_8028DD58(((unsigned char *) arg0) + 0x70, 3, 8, &D_8032672C);
  func_8028DB0C(((unsigned char *) arg0) + 0x70, &D_8032674C);
  func_8028DE50(((unsigned char *) arg0) + 0x70, 1, &D_8032679C);
  temp_v0 = uvDobjAllocId();
  *((s32 *) (((char *) arg0) + 0x2A8)) = temp_v0;
  uvDobjSetModel(temp_v0, 0x89);
  math_mtx4Identity(sp30);
  sp60[0] = 0.0f;
  sp60[1] = 0.0f;
  sp60[2] = 100.0f;
  func_8021B4B0(*((s32 *) (((char *) arg0) + 0x2A8)), 0, sp30);
  func_8021B240(*((s32 *) (((char *) arg0) - -0x2A8)), 3, 0, 0);
  *((s32 *) (((char *) arg0) + 0x29C)) = (s32) (*((s32 *) (((char *) arg0) + 0x2A8)));
  return 1;
}

