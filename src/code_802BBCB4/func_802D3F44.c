#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 f32Sqrt(f32, f32);
f32 vec2Dist(f32, f32);
s32 getPartWorldPos(s32, f32 *, f32 *, f32 *);

/* Returns the distance from an actor to its target, taking the target position from the target id or its owner. Flag 0x1C picks a 2D distance ignoring dz; otherwise full 3D. */ /* Returns the distance from an actor to its target, taking the target position from the target id or its owner. Flag 0x1C picks a flat (XZ) distance; otherwise full 3D. */ f32 func_802D3F44(void *actor) {
  f32 actorX;
  f32 dy;
  f32 dz;
  f32 targetX;
  f32 targetY;
  f32 targetZ;
  f32 dx;
  f32 dist;
  u8 *owner;
  f32 actorY;
  f32 actorZ;
  if (((*(s32 *)((s8 *)actor + 0xE0))) != 0)
  {
    getPartWorldPos(((*(s32 *)((s8 *)actor + 0xE0))), &targetX, &targetY, &targetZ);
  }
  else
  {
    do { owner = (*(s32 **)((s8 *)actor + 0xDC)); } while (0);
    (*(s32 (**)(void *, f32 *, f32 *, f32 *))((s8 *)(*(s32 **)((s8 *)owner + 0xD8)) + 0x54))((*(s16 *)((s8 *)(*(s32 **)((s8 *)owner + 0xD8)) + 0x50)) + owner, &targetX, &targetY, &targetZ);
  }
  actorX = (*(f32 *)((s8 *)actor + 0x5C));
  actorY = (*(f32 *)((s8 *)actor + 0x60));
  actorZ = (*(f32 *)((s8 *)actor + 0x64));
  dx = actorX - targetX;
  dy = actorY - targetY;
  dz = actorZ - targetZ;
  if ((*(u8 *)((s8 *)actor + 0x1C)) != 0)
  {
    dist = vec2Dist(dx, dy);
  }
  else
  {
    dist = f32Sqrt((dx * dx) + (dy * dy) + (dz * dz), dy);
  }
  return dist;
}

