#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void debugPrintf(s32 *, s32);
void mtxSetFromPosAngles(f32, f32, s32, f32, f32, f32, volatile unsigned int);
void evaluateSpathSegment(void *, f32 *, f32);
extern s32 D_8032A8F4;
extern f32 D_80345FC0;
extern u8 spathSlots[];

/* Evaluates segment t of spline path pathIdx (0 or 1) and writes its position and degree rotations into the matrix mtx; logs and returns on an invalid path index. */ void func_80304B04(volatile unsigned int mtx, s32 pathIdx, f32 t)
{
    u8 *__base_D_803482A0;
  f32 rotZ;
  f32 rotY;
  f32 rotX;
  s32 sp4C;
  f32 pos[2];
  f32 sp28[7];

  if ((pathIdx < 0) || (pathIdx >= 2))
  {
    debugPrintf(&D_8032A8F4, pathIdx);
    return;
  }
  __base_D_803482A0 = spathSlots;
  evaluateSpathSegment(__base_D_803482A0 + pathIdx * 0x354, pos, t);
  mtxSetFromPosAngles(pos[0], pos[1], sp4C, D_80345FC0 * rotX, D_80345FC0 * rotY, D_80345FC0 * rotZ, mtx);
}

