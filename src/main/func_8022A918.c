#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A918(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
  *((f32 *)((s8 *)arg0 + 0x00)) = 1.0f - 2.0f * (arg2 * arg2 + arg3 * arg3);
  *((f32 *)((s8 *)arg0 + 0x04)) = 2.0f * (arg1 * arg2 - arg3 * arg4);
  *((f32 *)((s8 *)arg0 + 0x08)) = 2.0f * (arg3 * arg1 + arg2 * arg4);
  *((f32 *)((s8 *)arg0 + 0x10)) = 2.0f * (arg1 * arg2 + arg3 * arg4);
  *((f32 *)((s8 *)arg0 + 0x14)) = 1.0f - 2.0f * (arg3 * arg3 + arg1 * arg1);
  *((f32 *)((s8 *)arg0 + 0x18)) = 2.0f * (arg2 * arg3 - arg1 * arg4);
  *((f32 *)((s8 *)arg0 + 0x20)) = 2.0f * (arg3 * arg1 - arg2 * arg4);
  *((f32 *)((s8 *)arg0 + 0x24)) = 2.0f * (arg2 * arg3 + arg1 * arg4);
  *((f32 *)((s8 *)arg0 + 0x28)) = 1.0f - 2.0f * (arg2 * arg2 + arg1 * arg1);
}
