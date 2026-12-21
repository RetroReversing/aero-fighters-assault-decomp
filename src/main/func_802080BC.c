#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_802080BC;

/* Returns 1 if the dot product of normal (at +0x30) with the offset from origin (at +0x30) to point (x, y, z) is at most maxDist, otherwise 0. */ s32 func_802080BC(void *origin, void *normal, f32 x, f32 y, f32 z, f32 maxDist)
{
  f32 dx;
  f32 dy;
  f32 dz;
  f32 dot;
  dx = x - ((Rec_func_802080BC *) origin)->m30;
  dy = y - ((Rec_func_802080BC *) origin)->m34;
  dz = z - ((Rec_func_802080BC *) origin)->m38;
  dot = ((Rec_func_802080BC *) normal)->m30 * dx + ((Rec_func_802080BC *) normal)->m34 * dy + ((Rec_func_802080BC *) normal)->m38 * dz;
  if (maxDist < dot)
  {
    return 0;
  }
  return 1;
}

