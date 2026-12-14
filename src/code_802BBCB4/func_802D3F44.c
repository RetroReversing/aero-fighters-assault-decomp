#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022AA40(f32, f32);
f32 func_8022ADA8(f32, f32);
s32 func_8028C240(s32, f32 *, f32 *, f32 *);

f32 func_802D3F44(void *arg0) {
  f32 x;
  f32 temp_fa1;
  f32 temp_ft4;
  f32 sp40;
  f32 sp3C;
  f32 sp38;
  f32 sp34;
  f32 var_fv0;
  u8 *temp_v1;
  f32 y;
  f32 z;
  if (((*(s32 *)((s8 *)arg0 + 0xE0))) != 0)
  {
    func_8028C240(((*(s32 *)((s8 *)arg0 + 0xE0))), &sp40, &sp3C, &sp38);
  }
  else
  {
    do { temp_v1 = (*(s32 **)((s8 *)arg0 + 0xDC)); } while (0);
    (*(s32 (**)(void *, f32 *, f32 *, f32 *))((s8 *)(*(s32 **)((s8 *)temp_v1 + 0xD8)) + 0x54))((*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_v1 + 0xD8)) + 0x50)) + temp_v1, &sp40, &sp3C, &sp38);
  }
  x = (*(f32 *)((s8 *)arg0 + 0x5C));
  y = (*(f32 *)((s8 *)arg0 + 0x60));
  z = (*(f32 *)((s8 *)arg0 + 0x64));
  sp34 = x - sp40;
  temp_fa1 = y - sp3C;
  temp_ft4 = z - sp38;
  if ((*(u8 *)((s8 *)arg0 + 0x1C)) != 0)
  {
    var_fv0 = func_8022ADA8(sp34, temp_fa1);
  }
  else
  {
    var_fv0 = func_8022AA40((sp34 * sp34) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4), temp_fa1);
  }
  return var_fv0;
}

