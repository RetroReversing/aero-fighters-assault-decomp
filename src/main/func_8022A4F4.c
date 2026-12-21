#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Transforms the point in (x, y, z) by the 4x4 matrix mtx (translation in f[12..14]) into out. Reads all of in before writing, so out may alias in. */ void func_8022A4F4(void *mtx, void *out, void *in)
{
  f32 inZ;
  f32 inX;
  f32 inY;
  inX = *((f32 *) (((char *) in) + 0));
  inY = *((f32 *) (((char *) in) + 4));
  inZ = *((f32 *) (((char *) in) + 8));
  *((f32 *) (((char *) out) + 0)) = (f32) ((((inX * (*((f32 *) (((char *) mtx) + 0)))) + (inY * (*((f32 *) (((char *) mtx) + 0x10))))) + (inZ * (*((f32 *) (((char *) mtx) + 0x20))))) + (*((f32 *) (((char *) mtx) + 0x30))));
  *((f32 *) (((char *) out) + 4)) = (f32) ((((inX * (*((f32 *) (((char *) mtx) + 4)))) + (inY * (*((f32 *) (((char *) mtx) + 0x14))))) + (inZ * (*((f32 *) (((char *) mtx) + 0x24))))) + (*((f32 *) (((char *) mtx) + 0x34))));
  *((f32 *) (((char *) out) + 8)) = (f32) ((((inX * (*((f32 *) (((char *) mtx) + 8)))) + (inY * (*((f32 *) (((char *) mtx) + 0x18))))) + (inZ * (*((f32 *) (((char *) mtx) + 0x28))))) + (*((f32 *) (((char *) mtx) + 0x38))));
}


