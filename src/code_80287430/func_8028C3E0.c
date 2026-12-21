#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 mtxRotateAxis(f32 *, s32, s32);
typedef struct { f32 x, y, z; s32 a, b; } Rec;
/* Resets obj's pose matrix, then sets its position and applies two rotations (about z, then x) from the pose record chosen by obj[0x228]. */ void func_8028C3E0(u8 *obj)
{

  math_mtx4Identity((f32 *)(obj + 0x18));
  *(f32 *)(obj + 0x48) = ((Rec *)(obj + 0x1D4))[obj[0x228]].x;
  *(f32 *)(obj + 0x4C) = ((Rec *)(obj + 0x1D4))[obj[0x228]].y;
  *(f32 *)(obj + 0x50) = ((Rec *)(obj + 0x1D4))[obj[0x228]].z;
  mtxRotateAxis((f32 *)(obj + 0x18), ((Rec *)(obj + 0x1D4))[obj[0x228]].a, 0x7A);
  mtxRotateAxis((f32 *)(obj + 0x18), ((Rec *)(obj + 0x1D4))[obj[0x228]].b, 0x78);
}

