#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(s32 *, s32);
void func_802CF1FC(f32, f32, s32, f32, f32, f32, volatile unsigned int);
void func_80304BCC(void *, f32 *, f32);
extern s32 D_8032A8F4;
extern f32 D_80345FC0;
extern u8 D_803482A0[];

void func_80304B04(volatile unsigned int arg0, s32 arg1, f32 arg2)
{
    u8 *__base_D_803482A0;
  f32 sp58;
  f32 sp54;
  f32 sp50;
  s32 sp4C;
  f32 sp44[2];
  f32 sp28[7];

  if ((arg1 < 0) || (arg1 >= 2))
  {
    func_80231A24(&D_8032A8F4, arg1);
    return;
  }
  __base_D_803482A0 = D_803482A0;
  func_80304BCC(__base_D_803482A0 + arg1 * 0x354, sp44, arg2);
  func_802CF1FC(sp44[0], sp44[1], sp4C, D_80345FC0 * sp50, D_80345FC0 * sp54, D_80345FC0 * sp58, arg0);
}

