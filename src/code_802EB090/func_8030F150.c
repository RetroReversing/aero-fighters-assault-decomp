#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void func_80205B0C(s32, s32, s32);
void func_80205BBC(s32, void *);
void func_80205E0C(s32, s32);
void func_80205F60(s32);
s32 uvDobjAllocId(void);
void setTextFontIndex(s32);
void mtxTranslateBy(void *, f32, f32, f32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 func_8021B4B0(s32, s32, f32 *);
s32 func_80220340();
s32 func_80221BC4();
s32 func_80224CA8(s32);
s32 mtxRotateAxis(f32 *, f32, s32);
s32 func_8030888C(s32, s32, s32, s32, s32, s32, f32, s32);
s32 func_80308924(s32);
s32 func_80309CC8(s32, s32, s32);
extern f32 D_803469E0;
extern f32 D_803469E4;
extern f32 D_803469E8;
extern f32 D_803469EC;
extern f32 D_803469F0;
extern f32 D_803469F4;
extern f32 D_803469F8;
extern s32 func_8030DE3C;
void func_8030F150(s32 arg0)
{
  f32 sp120[4];
  f32 spF0[12];
  f32 spB0[16];
  f32 sp70[16];
  f32 var_fs0;
  s32 temp_v0;
  var_fs0 = 0.0f;
  func_80224CA8(0xF);
  func_80224CA8(6);
  temp_v0 = uvDobjAllocId();
  uvDobjSetModel(temp_v0, 0x57);
  math_mtx4Identity(spB0);
  mtxTranslateBy(spB0, 0.0f, -220.0f, 10.0f);
  func_8021B4B0(temp_v0, 0, spB0);
  math_mtx4Identity(spF0);
  sp120[0] = -1.56f;
  sp120[1] = -404.45f;
  sp120[2] = 20.19f;
  setTextFontIndex(0);
  func_80205E0C(0, 2);
  func_80309CC8(0, 0, 0);
  func_8030888C(arg0, 0xFF, 0xFF, 0xFF, 0xFF, 0, -7.0f, 0);
  func_80205B0C(0, 1, (s32) (&func_8030DE3C));
  while (1) {
    var_fs0 += 0.06283186f;
    if (3.1415927f < var_fs0) {
      var_fs0 -= 6.2831855f;
    } else if (var_fs0 < -3.1415927f) {
      var_fs0 += 6.2831855f;
    }
    copy_matrix(sp70, spB0);
    mtxRotateAxis(sp70, var_fs0, 0x7A);
    func_8021B4B0(temp_v0, 0, sp70);
    func_80220340();
    func_80205BBC(0, spF0);
    func_80205F60(0);
    func_80308924(arg0);
    func_80221BC4();
  }
}

