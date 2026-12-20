#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  Vec3f v[3];
} Vec3Block;
s32 func_8021BA90(void);
void func_8022A0D0(void *, f32, f32, f32);
void func_802C578C(void *, f32);
void func_802C5798(void *, f32);
void func_802C57A4(void *, f32);
void func_802C57B0(void *, f32);
void func_802C57CC(void *, f32);
void func_802D2774(void *, unsigned char);
void func_80318E00(void *, f32);
void math_mtx4Identity(float *);
s32 func_8021ACB0(s32, s32);
s32 func_8021B838(s32, s32);
s32 func_802C49A0(void *, s32, f32 *, s32);
f32 func_803096D8(float, s32, s32);
extern Vec3Block D_80327B14;
void func_802D9870(u8 *arg0)
{
  f32 sp90[16];
  Vec3Block sp6C;
  s32 var_s2;
  void *temp_s0;
  var_s2 = func_8021BA90();
  *((s32 *) (arg0 + 4)) = var_s2;
  func_8021ACB0(var_s2, 0x11D);
  func_8021B838(*((s32 *) (arg0 + 4)), 3);
  var_s2 = func_8021BA90();
  *((s32 *) (arg0 + 0x280)) = var_s2;
  func_8021ACB0(var_s2, 0x11E);
  func_8021B838(*((s32 *) (arg0 + 0x280)), 3);
  temp_s0 = *((void **) (arg0 + 0x27C));
  *((void **) (arg0 + 0xC)) = arg0 + 0x1A4;
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) temp_s0) + 0x24))))(((*((s16 *) (((u8 *) temp_s0) + 0x20))) + arg0) + 0x1A4, 1);
  temp_s0 = *((void **) (arg0 + 0x27C));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) temp_s0) + 0xA4))))(((*((s16 *) (((u8 *) temp_s0) + 0xA0))) + arg0) + 0x1A4, *((s32 *) (arg0 + 4)));
  func_802D2774(arg0 + 0x1A4, 1);
  temp_s0 = *((void **) (arg0 + 0x1A0));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) temp_s0) + 0xB4))))((*((s16 *) (((u8 *) temp_s0) + 0xB0))) + arg0, 5);
  *((f32 *) (arg0 + 0x44)) = 5.0f;
  func_80318E00(arg0, func_803096D8(128.0f, 5, 1));
  math_mtx4Identity(sp90);
  func_8022A0D0(sp90, 0.0f, 0.0f, 56.0f);
  temp_s0 = arg0 + 0x740;
  func_802C49A0(temp_s0, 0x30, sp90, 5);
  func_802C578C(temp_s0, 180.0f);
  func_802C5798(temp_s0, 75.0f);
  func_802C57A4(temp_s0, 0.0f);
  func_802C57B0(temp_s0, 1000.0f);
  func_802C57CC(temp_s0, 12.5f);
  sp6C = D_80327B14;
  var_s2 = 0;
  do
  {
    math_mtx4Identity(sp90);
    func_8022A0D0(sp90, sp6C.v[var_s2].x, sp6C.v[var_s2].y, sp6C.v[var_s2].z);
    func_802C49A0(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), 0x2E, sp90, 5);
    func_802C578C(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), 180.0f);
    func_802C5798(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), 75.0f);
    func_802C57A4(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), 10.0f);
    func_802C57B0(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), 875.0f);
    func_802C57CC(((u8 *) (arg0 + 0x284)) + (var_s2 * 0x194), (0, 3.0f) + (((f32)var_s2) * 3.0f));
    var_s2 += 1;
  }
  while (var_s2 != 3);
  temp_s0 = *((void **) (arg0 + 0x1A0));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) temp_s0) + 0xBC))))((*((s16 *) (((u8 *) temp_s0) + 0xB8))) + arg0, 0x1F);
}

