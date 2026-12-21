#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_8034781C;

/* Sets the default fields (type 0x1A, 0x20 x 0x20 size, sprite 0x18D, range values) on a block pool object. */
void func_8031DE74(void *obj)
{
  *((s16 *) (((char *) obj) + 0)) = 0x1A;
  *((s16 *) (((char *) obj) + 0x9C)) = 0x18D; *((u16 *) (((char *) obj) + 0xA6)) = 1;
  *((s16 *) (((char *) obj) + 0x98)) = 0x20;
  *((s16 *) (((char *) obj) + 0x9A)) = 0x20;
  *((s16 *) (((char *) obj) + 0xA4)) = 0;
  *((f32 *) (((char *) obj) + 0x44)) = 100.0f;
  *((f32 *) (((char *) obj) + 0x48)) = 100.0f;
  *((f32 *) (((char *) obj) + 0xA0)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x4C)) = 1.0f;
  *((f32 *) (((char *) obj) + 0x6C)) = (f32) D_8034781C;
  *((s8 *) (((char *) obj) + 0x74)) = 1;
}
