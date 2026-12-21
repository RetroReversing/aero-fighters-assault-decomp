#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(void *);
void copy_matrix(void *, void *);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, void *, void *, void *);
void mtxRotateAxis(void *, void *, s32);
extern s32 D_8032AA74;
extern f32 D_8033FDC0;
extern f32 D_8033FDC4;

void func_802975F0(u8 *arg0, u8 *arg1) {
  f32 sp4C;
  f32 sp48;
  f32 sp44;
  f32 temp_fv0;
  s32 var_v0;
  *(s32 *)arg0 = D_8032AA74;
  math_mtx4Identity(arg0 + 0x44);
  copy_matrix(arg0 + 0x44, arg1);
  mtxGetPosAndAngles(arg0 + 0x44, &sp4C, &sp48, &sp44, arg0 + 0x98, arg0 + 0x9C, arg0 + 0xA0);
  *(f32 *)(arg0 + 0xA4) = *(f32 *)(arg1 + 0x38) - 1.0f;
  temp_fv0 = *(f32 *)(arg0 + 0xA4);
  var_v0 = (temp_fv0 < 0.0f) ? 0 : 1;
  *(s8 *)(arg0 + 0xA8) = var_v0;
  if (temp_fv0 < 0.0f)
  {
    *(f32 *)(arg0 + 0xA4) = 0.0f;
  }
  else
  {
    if (D_8033FDC0 < temp_fv0)
    {
      *(f32 *)(arg0 + 0xA4) = D_8033FDC0;
    }
  }
  math_mtx4Identity(arg0 + 4);
  mtxRotateAxis(arg0 + 4, *(void **)(arg0 + 0x98), 0x7A);
  switch (*(s16 *)(arg0 + 0x84))
  {
    default:
    temp_fv0 = -2.0f;
    break;
    case 1:
    temp_fv0 = -1.0f;
    break;
    case 0xa:
    temp_fv0 = D_8033FDC4;
    break;
  }
  *(f32 *)(arg0 + 0x34) = sp4C;
  *(f32 *)(arg0 + 0x38) = sp48;
  *(f32 *)(arg0 + 0x3C) = sp44 + temp_fv0;
}

