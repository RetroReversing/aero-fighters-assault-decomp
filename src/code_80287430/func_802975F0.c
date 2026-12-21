#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(void *);
void copy_matrix(void *, void *);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, void *, void *, void *);
void mtxRotateAxis(void *, void *, s32);
extern s32 gSlotBase;
extern f32 D_8033FDC0;
extern f32 D_8033FDC4;

/* Attaches an object to a parent matrix: copies the transform, takes the position and angles from it, clamps the height above the parent, and sets the position with a per-type offset. */ void func_802975F0(u8 *obj, u8 *parentMtx) {
  f32 posX;
  f32 posY;
  f32 posZ;
  f32 offset;
  s32 aboveGround;
  *(s32 *)obj = gSlotBase;
  math_mtx4Identity(obj + 0x44);
  copy_matrix(obj + 0x44, parentMtx);
  mtxGetPosAndAngles(obj + 0x44, &posX, &posY, &posZ, obj + 0x98, obj + 0x9C, obj + 0xA0);
  *(f32 *)(obj + 0xA4) = *(f32 *)(parentMtx + 0x38) - 1.0f;
  offset = *(f32 *)(obj + 0xA4);
  aboveGround = (offset < 0.0f) ? 0 : 1;
  *(s8 *)(obj + 0xA8) = aboveGround;
  if (offset < 0.0f)
  {
    *(f32 *)(obj + 0xA4) = 0.0f;
  }
  else
  {
    if (D_8033FDC0 < offset)
    {
      *(f32 *)(obj + 0xA4) = D_8033FDC0;
    }
  }
  math_mtx4Identity(obj + 4);
  mtxRotateAxis(obj + 4, *(void **)(obj + 0x98), 0x7A);
  switch (*(s16 *)(obj + 0x84))
  {
    default:
    offset = -2.0f;
    break;
    case 1:
    offset = -1.0f;
    break;
    case 0xa:
    offset = D_8033FDC4;
    break;
  }
  *(f32 *)(obj + 0x34) = posX;
  *(f32 *)(obj + 0x38) = posY;
  *(f32 *)(obj + 0x3C) = posZ + offset;
}

