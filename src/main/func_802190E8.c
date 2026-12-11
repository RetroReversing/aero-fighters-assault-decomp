#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802326D0(u8, s16, s16, s32);
s32 func_8023288C(s16 *, s16 *, u16 *, f32, f32, f32, f32, f32, f32, f32, s32, f32, f32);
u16 func_802190E8(f32 arg0, f32 arg1, void *arg2, f32 arg3, f32 arg4)
{
  f32 hx;
  f32 hy;
  f32 sp58[4];
  f32 t;
  u16 sp52;
  s16 sp50;
  s16 sp4E;

  sp52 = 0xFFFF;
  hx = *(f32 *)((s8 *)arg2 + 0x30);
  t = 0.5f * arg0;
  sp58[3] = hx - t;
  sp58[2] = hx + t;
  hy = *(f32 *)((s8 *)arg2 + 0x34);
  t = 0.5f * arg1;
  sp58[1] = hy + t;
  sp58[0] = hy - t;
  func_8023288C(&sp50, &sp4E, &sp52, sp58[3], sp58[2], sp58[1], sp58[0], arg4, arg3, 1.0f / arg3, 0, 15.0f / arg0, 15.0f / arg1);
  if (sp50 >= 0)
  {
    sp52 &= func_802326D0(*(u8 *)((s8 *)arg2 + 0x48), sp50, sp4E, 0);
    sp52 &= func_802326D0(*(u8 *)((s8 *)arg2 + 0x48), sp50, sp4E, 1);
  }
  return sp52;
}

