#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *, s32, f32, f32);
s32 func_80289BDC(s32, s32);
s32 func_80289DF8(s32, f32, s32, f32, f32, f32, f32);
s32 func_802AA9B0(s32, void *);
s32 math_mtx4Identity(void *);
extern s32 D_8032B734;
extern f32 D_80341128;
extern f32 D_8034112C;
extern f32 D_80341130;
s32 func_802B21E0(u8 *arg0_in, f32 arg1, f32 arg2, s32 arg3)
{
  u8 *arg0;
  u8 *var_v1;
  s32 sp70;
  s32 temp_v0;
  f32 sp30[16];
  s32 var_v0;
  f32 temp;
  arg0 = arg0_in;
  *((f32 *) (arg0 + 0x4C)) = (*((f32 *) (arg0 + 0x4C))) - scaleByLevelGap(arg0, *((s32 *) (arg0 + 0x44)), arg2, arg1);
  if ((*((f32 *) (arg0 + 0x4C))) < 2.0f)
  {
    *((f32 *) (arg0 + 0x4C)) = 2.0f;
    var_v0 = 0;
    if ((*((u8 *) (arg0 + 0x555))) == 0)
    {
      *((u8 *) (arg0 + 0x555)) = 1;
      *((s8 *) (arg0 + 0x554)) = 0;
      *((f32 *) (arg0 + 0x548)) = 0.0f;
      var_v0 = 0;
      var_v1 = arg0;
      do
      {
        var_v0 += 1;
        *((s32 *) (var_v1 + 0x54C)) = 0;
        var_v1 += 4;
      }
      while (var_v0 != 2);
      math_mtx4Identity(sp30);
      sp30[14] = 0.0f;
      temp_v0 = func_802AA9B0(D_8032B734, sp30);
      func_80289BDC(temp_v0, 0x41F00000);
      sp70 = temp_v0;
      func_80289DF8(sp70, D_80341128, 0x3ECCCCCD, 0.0f, D_80341128, D_8034112C, D_80341130);
    }
  }
  return 0;
}


