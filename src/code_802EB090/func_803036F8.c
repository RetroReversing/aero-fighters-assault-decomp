#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802057FC();
u8 func_8030361C();
void func_8030363C(s32 *a0, f32 a1);
void func_80303894(s32 *a0, f32 a1, f32 a2, s32 a3);
extern char D_8032A4F8[];
extern s32 D_8032AA8C;
u8 func_803036F8(s32 *arg0, s32 arg1, s32 arg2)
{
  u8 temp;
  int *h2 = &arg2;
  *arg0 = arg1;
  if (arg1 == 0x1E)
  {
    func_802057FC(arg0, arg1);
    func_8030363C(arg0, 0.0f);
    func_80303894(arg0, 0.0f, 0.0f, 1);
    return 1;
  }
  if (arg1 >= 0x1F)
  {
    func_802057FC();
    func_8030363C(arg0, 0.0f);
    func_80303894(arg0, 0.0f, 0.0f, 1);
    return 2;
  }
  func_8030363C(arg0, *(f32 *)h2);
  temp = func_8030361C(arg0, D_8032A4F8[arg1 * 12], arg1);
  if (temp != 0)
  {
    D_8032AA8C = *arg0;
    func_80303894(arg0, 0.0f, 0.0f, 0);
    func_8030363C(arg0, *(f32 *)h2);
  }
  return temp;
}
