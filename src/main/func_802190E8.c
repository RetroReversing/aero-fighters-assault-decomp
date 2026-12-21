#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802326D0(u8, s16, s16, s32);
s32 func_8023288C(s16 *, s16 *, u16 *, f32, f32, f32, f32, f32, f32, f32, s32, f32, f32);
/* Builds the object's box (centre at obj+0x30/0x34, half sizes halfW/halfH) and returns the mask of clip flags it leaves visible. */ u16 func_802190E8(f32 halfW, f32 halfH, void *obj, f32 scale, f32 bias)
{
  f32 centerX;
  f32 centerY;
  f32 edges[4];
  f32 half;
  u16 mask;
  s16 tileX;
  s16 tileY;

  mask = 0xFFFF;
  centerX = *(f32 *)((s8 *)obj + 0x30);
  half = 0.5f * halfW;
  edges[3] = centerX - half;
  edges[2] = centerX + half;
  centerY = *(f32 *)((s8 *)obj + 0x34);
  half = 0.5f * halfH;
  edges[1] = centerY + half;
  edges[0] = centerY - half;
  func_8023288C(&tileX, &tileY, &mask, edges[3], edges[2], edges[1], edges[0], bias, scale, 1.0f / scale, 0, 15.0f / halfW, 15.0f / halfH);
  if (tileX >= 0)
  {
    mask &= func_802326D0(*(u8 *)((s8 *)obj + 0x48), tileX, tileY, 0);
    mask &= func_802326D0(*(u8 *)((s8 *)obj + 0x48), tileX, tileY, 1);
  }
  return mask;
}

