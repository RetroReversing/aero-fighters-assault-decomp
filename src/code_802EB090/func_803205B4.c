#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Sets the object's radius fields: the X/Y radii, the Z diameter (2 * radius) and the range (radius * 100), plus doubled X/Y sizes. */ /* Stores the object's radii: X and Y half-sizes, a Z half-size (diameter at +0x13C), a range, and the doubled sizes at +0x134/+0x138. */ void func_803205B4(void *obj, f32 radiusX, f32 radiusY, f32 radius)
{
  f32 diameter;
  f32 range;
  *((f32 *) (((char *) obj) + 0x44)) = radiusX;
  *((f32 *) (((char *) obj) + 0x48)) = radiusY;
  diameter = 2 * radius;
  *((f32 *) (((char *) obj) + 0x4C)) = diameter;
  range = radius * 100.0f;
  *((f32 *) (((char *) obj) + 0x6C)) = range;
  *((f32 *) (((char *) obj) + 0x15C)) = range * 1.0f;
  *((f32 *) (((char *) obj) + 0x134)) = (f32) (((long) 2.0f) * radiusX);
  *((f32 *) (((char *) obj) + 0x138)) = (f32) (2 * radiusY);
  *((f32 *) (((char *) obj) + 0x13C)) = diameter;
}


