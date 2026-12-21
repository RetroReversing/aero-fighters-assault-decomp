#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Stores twice the x/y/z extents at obj+0x44..0x4C and z*100 at obj+0x6C. */ void func_802C11F8(void *obj, f32 x, f32 y, f32 z)
{
  *((f32 *) (((char *) obj) + 0x44)) = (f32) (2 * x);
  *((f32 *) (((char *) obj) + 0x48)) = (f32) (2 * y);
  *((f32 *) (((char *) obj) + 0x4C)) = (f32) (2 * z);
  *((f32 *) (((char *) obj) + 0x6C)) = (f32) (z * 100.0f);
}


