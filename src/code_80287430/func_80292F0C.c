#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 func_8021B4B0(s32, s32, s32 *);
s32 func_8028AD9C(s32, s32);
s32 func_802AAA80(s32, s32 *);
f32 scaleByLevelGap(u8 *, s32, f32, f32);
extern s32 D_8032B734;
extern f32 D_8033F3A4;
extern f32 D_8033F3A8;
s32 func_80292F0C(u8 *arg0, f32 arg1, f32 arg2, s32 arg3)
{
  s32 var_v1;
  s32 temp_v0_2;
  s32 sp2C[17];
  s32 *temp_v0;
  var_v1 = 0;
  if (D_8033F3A4 != (*((f32 *) (arg0 + 0x4C))))
  {
    *((f32 *) (arg0 + 0x4C)) = (*((f32 *) (arg0 + 0x4C))) - scaleByLevelGap(arg0, *((s32 *) (arg0 + 0x44)), arg2, arg1);
  }
  if ((*((f32 *) (arg0 + 0x4C))) <= 0.0f)
  {
    uvDobjSetModel(*((s32 *) (arg0 + 4)), 0x109);
    do
    {
      temp_v0 = *((s32 **) (arg0 + 0x1A0));
      ((void (*)(void *, s32 *)) (*((s32 *) (((s8 *) temp_v0) + 0x64))))(arg0 + (*((s16 *) (((s8 *) temp_v0) + 0x60))), sp2C);
      func_8021B4B0(*((s32 *) (arg0 + 4)), 0, sp2C);
    }
    while (0);
    *((f32 *) (arg0 + 0x4C)) = D_8033F3A8;
    temp_v0_2 = func_802AAA80(D_8032B734, sp2C);
    if (temp_v0_2 != 0)
    {
      func_8028AD9C(temp_v0_2, 0x41700000);
    }
    var_v1 = *((s32 *) arg0);
    *((s32 *) arg0) = 0;
  }
  return var_v1;
}

