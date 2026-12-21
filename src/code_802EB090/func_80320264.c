#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
  f32 m00; f32 m01; f32 m02;
  char pad0C[0x4];
  f32 m10; f32 m11; f32 m12;
  char pad1C[0x4];
  f32 m20; f32 m21; f32 m22;
} Mtx3f;

/* Transforms a vector by the rotation part of a 4x4 matrix (row vector times matrix): dst = src * m. */
void func_80320264(Vec3f *dst, Vec3f *src, Mtx3f *m)
{
  f32 sx;
  f32 sy;
  f32 sz;

  sx = src->x;
  sy = src->y;
  sz = src->z;
  dst->x = (f32) (((((0, sx)) * m->m00) + (sy * m->m10)) + (sz * m->m20));
  dst->y = (f32) ((((sx * 1.0f) * m->m01) + (sy * m->m11)) + (sz * m->m21));
  dst->z = (f32) (((((0, sx)) * m->m02) + (sy * m->m12)) + (sz * m->m22));
}

