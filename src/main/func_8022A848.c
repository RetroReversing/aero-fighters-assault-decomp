#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 math_mtx4RotateAxis(void *, s32, s32);
/* Builds an orthographic projection matrix for the given left/right/bottom/top bounds, then rotates it a quarter turn about axis 0x78. */ void func_8022A848(void *mtx, f32 left, f32 right, f32 bottom, f32 top)
{
  f32 width;
  f32 height;
  width = right - left;
  height = top - bottom;
  *((f32 *) (((char *) mtx) + 0)) = (f32) (2.0f / width);
  *((f32 *) (((char *) mtx) + 0x14)) = (f32) (2.0f / height);
  *((f32 *) (((char *) mtx) + 0x28)) = -1.0f;
  *((f32 *) (((char *) mtx) + 0x30)) = (f32) ((-(right + left)) / width);
  *((f32 *) (((char *) mtx) + 0x34)) = (f32) ((-(top + bottom)) / height);
  *((f32 *) (((char *) mtx) + 4)) = 0.0f;
  *((f32 *) (((char *) mtx) + 8)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0xC)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x10)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x18)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x1C)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x20)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x24)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x2C)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x38)) = 0.0f;
  *((f32 *) (((char *) mtx) + 0x3C)) = 1.0f;
  math_mtx4RotateAxis(mtx, 0x3FC90FDA, 0x78);
}

