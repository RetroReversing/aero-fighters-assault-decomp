#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Converts a unit quaternion (x, y, z, w) into a 3x3 rotation matrix stored in mtx: rows are 0x10 bytes apart, with the entries at +0x00..+0x28. */ void func_8022A918(void *mtx, f32 x, f32 y, f32 z, f32 w)
{
  *((f32 *)((s8 *)mtx + 0x00)) = 1.0f - 2.0f * (y * y + z * z);
  *((f32 *)((s8 *)mtx + 0x04)) = 2.0f * (x * y - z * w);
  *((f32 *)((s8 *)mtx + 0x08)) = 2.0f * (z * x + y * w);
  *((f32 *)((s8 *)mtx + 0x10)) = 2.0f * (x * y + z * w);
  *((f32 *)((s8 *)mtx + 0x14)) = 1.0f - 2.0f * (z * z + x * x);
  *((f32 *)((s8 *)mtx + 0x18)) = 2.0f * (y * z - x * w);
  *((f32 *)((s8 *)mtx + 0x20)) = 2.0f * (z * x - y * w);
  *((f32 *)((s8 *)mtx + 0x24)) = 2.0f * (y * z + x * w);
  *((f32 *)((s8 *)mtx + 0x28)) = 1.0f - 2.0f * (y * y + x * x);
}
