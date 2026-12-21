#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 vec3Cross(f32 *, f32 *, f32 *);
s32 vec3Normalize(f32 *, f32 *);

/* Builds a 4x4 matrix in mtx that faces from self toward target, with self's position as translation. */
void func_8022A614(f32 *mtx, char *target, char *self)
{
  f32 dir[3];
  f32 upZ;
  f32 upY;
  f32 upX;
  f32 right[3];
  dir[0] = (*((f32 *) (target + 0x30))) - (*((f32 *) (self + 0x30)));
  dir[1] = (*((f32 *) (target + 0x34))) - (*((f32 *) (self + 0x34)));
  dir[2] = (*((f32 *) (target + 0x38))) - (*((f32 *) (self + 0x38)));
  if (vec3Normalize(dir, dir) != 0)
  {
    upX = *((f32 *) (self + 0x20));
    upY = *((f32 *) (self + 0x24));
    upZ = *((f32 *) (self + 0x28));
    vec3Cross(right, dir, &upX);
    if (vec3Normalize(right, right) == 0)
    {
      right[0] = *((f32 *) (self + 0));
      right[1] = *((f32 *) (self + 4));
      right[2] = 0.0f;
      vec3Normalize(right, right);
    }
    vec3Cross(&upX, right, dir);
    vec3Normalize(&upX, &upX);
    mtx[0] = right[0];
    mtx[1] = right[1];
    mtx[2] = right[2];
    mtx[4] = dir[0];
    mtx[5] = dir[1];
    mtx[6] = dir[2];
    mtx[8] = upX;
    mtx[9] = upY;
    mtx[10] = upZ;
    mtx[12] = *((f32 *) (self + 0x30));
    mtx[13] = *((f32 *) (self + 0x34));
    mtx[14] = *((f32 *) (self + 0x38));
    mtx[3] = 0.0f;
    mtx[7] = 0.0f;
    mtx[11] = 0.0f;
    mtx[15] = 1.0f;
  }
}

