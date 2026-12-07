#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 func_802D0154(f32 *, s32, s32);
typedef struct { f32 x, y, z; s32 a, b; } Rec;
void func_8028C3E0(u8 *arg0)
{

  math_mtx4Identity((f32 *)(arg0 + 0x18));
  *(f32 *)(arg0 + 0x48) = ((Rec *)(arg0 + 0x1D4))[arg0[0x228]].x;
  *(f32 *)(arg0 + 0x4C) = ((Rec *)(arg0 + 0x1D4))[arg0[0x228]].y;
  *(f32 *)(arg0 + 0x50) = ((Rec *)(arg0 + 0x1D4))[arg0[0x228]].z;
  func_802D0154((f32 *)(arg0 + 0x18), ((Rec *)(arg0 + 0x1D4))[arg0[0x228]].a, 0x7A);
  func_802D0154((f32 *)(arg0 + 0x18), ((Rec *)(arg0 + 0x1D4))[arg0[0x228]].b, 0x78);
}

