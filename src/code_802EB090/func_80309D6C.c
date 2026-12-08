#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021CEF8(s32, s32, f64, s32);
s32 func_8021D228(s32, s32, f32 *, s32);
s32 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8021F4E4();
s32 func_8021FCD0();
s32 func_8022149C(s32 *);
s32 func_80221B2C(s32 *);
s32 func_802230E4();
s32 func_8022331C();
s32 func_8022337C();
s32 func_802233EC(s32);
s32 func_8022A848(s32 *, f32, f32, f32, f32);
s32 math_mtx4Identity(s32 *);
extern void *D_8032AA74;
void func_80309D6C(s16 arg0, s16 arg1, s16 arg2, s16 arg3)
{
  char sp40[0x40];
  s32 temp_t6;
  f32 sp38;
  s32 sp3C;
  void *temp_v0;
  temp_v0 = D_8032AA74;
  temp_t6 = *((s32 *) (((char *) temp_v0) + 0x7168));
  sp3C = temp_t6;
  if (temp_t6 >= 0)
  {
    func_8021D228(temp_t6, 3, &sp38, 0);
    func_8021CEF8(sp3C, 3, 0.0, 0);
  }
  func_8022331C();
  math_mtx4Identity(sp40);
  func_8022A848(sp40, 16.0f, 304.0f, 16.0f, 224.0f);
  func_80221B2C(sp40);
  math_mtx4Identity(sp40);
  func_8022149C(sp40);
  func_802233EC(0xC20000);
  func_8021F4E4();
  func_8021F35C(0, 0, 0, 0, 0, (s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
  func_8021F35C(0x140, 0, 0, 0, 0, (s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
  func_8021F35C(0x140, 0xF0, 0, 0, 0, (s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
  func_8021F35C(0, 0xF0, 0, 0, 0, (s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
  func_8021FCD0();
  func_802230E4();
  func_8022337C();
  if (sp3C >= 0)
  {
    func_8021CEF8(sp3C, 3, (f64) sp38, 0);
  }
}
