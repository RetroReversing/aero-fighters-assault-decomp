#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Resets an object's state block: clears its flags, timers and vectors, zeroes the per-slot float tables at +0x120, +0x148 and +0x170, and sets the default values at +0x98, +0x100, +0x108 and +0x118. */ void func_80316F94(void *obj)
{
  s32 i;
  s32 j;
  s32 k;
  void *p;
  void *q;
  *((s8 *) (((char *) obj) + 8)) = 0;
  *((s32 *) (((char *) obj) + 0x14)) = 0;
  *((s32 *) (((char *) obj) + 0x18)) = 0;
  *((s8 *) (((char *) obj) + 0x1C)) = 0;
  *((s8 *) (((char *) obj) + 0x1D)) = 0;
  *((s32 *) (((char *) obj) - -0x20)) = 0;
  *((s16 *) (((char *) obj) + 0x60)) = 0;
  i = 0;
  p = obj;
  *((f32 *) (((char *) obj) + 0x44)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x48)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x4C)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x54)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x50)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x58)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x5C)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x64)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x68)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x9C)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x11C)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x98)) = -1.0f;
  *((f32 *) (((char *) obj) + 0x118)) = 10.0f;
  __repair_rows:
  {
    i += 1;
    *((f32 *) (((char *) p) + 0x120)) = 0.0f;
    p = ((unsigned char *) p) + 4;
  }

  if (i < 0xA)
  {
    if (1)
    {
      goto __repair_rows;
    }
  }
  j = 0;
  p = obj;
  __repair_rows_:
  {
    j = j + 1;
    *((f32 *) (((char *) p) + 0x148)) = 0.0f;
    p = ((unsigned char *) p) + 4;
  }

  if (j < 0xA)
  {
 do { goto __repair_rows_; } while (0);
  }
  *((f32 *) (((char *) obj) + 0x170)) = 0.0f;
  *((f32 *) (((char *) obj) + 0x174)) = 0.0f;
  k = 2;
  q = ((unsigned char *) obj) + 8;
  do
  {
    k += 4;
    *((f32 *) (((char *) q) + 0x170)) = 0.0f;
    *((f32 *) (((char *) q) + 0x174)) = 0.0f;
    *((f32 *) (((char *) q) + 0x178)) = 0.0f;
    *((f32 *) (((char *) q) + 0x17C)) = 0.0f;
    q = ((unsigned char *) q) + 0x10;
  }
  while (k != 0xA);
  *((s32 *) (((char *) obj) + 0xD8)) = 0;
  *((s32 *) (((char *) obj) + 0xDC)) = 0;
  *((s8 *) (((char *) obj) + 0xF8)) = 0;
  *((s8 *) (((char *) obj) + 0xF9)) = 0;
  *((s8 *) (((char *) obj) + 0xFA)) = 0;
  *((s8 *) (((char *) obj) + 0x104)) = 0;
  *((s8 *) (((char *) obj) + 0x19B)) = 0;
  *((s8 *) (((char *) obj) + 0x19C)) = 0;
  *((u8 *) (((char *) obj) + 0xB8)) = 0xFF;
  *((u8 *) (((char *) obj) + 0xB9)) = 0xFF;
  *((s8 *) (((char *) obj) + 0xEC)) = 0;
  *((s8 *) (((char *) obj) + 0x24)) = 0;
  *((f32 *) (((char *) obj) + 0x6C)) = 0.0f;
  *((s32 *) (((char *) obj) + 0xF4)) = 0;
  *((f32 *) (((char *) obj) + 0x100)) = 300.0f;
  *((f32 *) (((char *) obj) + 0x108)) = 500.0f;
}

