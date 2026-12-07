#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802D709C (matched), with its names changed by decompdecomp */
void func_803204C0(u8 *arg0)
{
  void *temp_v0;
  void *temp_v0_2;
  temp_v0 = *((void **) (arg0 + 0xB0));
  *((s16 *) (arg0 + 0x30C)) = 0;
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) temp_v0 + 0x54)))(*((s16 *) ((s8 *) temp_v0 + 0x50)) + arg0, 0.0f, arg0);
  temp_v0_2 = *((void **) (arg0 + 0x1A0));
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) temp_v0_2 + 0x54)))(*((s16 *) ((s8 *) temp_v0_2 + 0x50)) + arg0 + 0xF0, 0.0f, arg0);
}
