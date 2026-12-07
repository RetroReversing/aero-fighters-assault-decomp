#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C29AC(void *arg0, f32, f32);
void func_802C3468(void *arg0, f32 arg1)
{
  if ((*((s32 *) ((s8 *) arg0 + 0xE8)) > 0) && ((*((f32 *) ((s8 *) arg0 + 0x168)) + *((f32 *) ((s8 *) arg0 + 0xF0))) <= arg1))
  {
    func_802C29AC(arg0, arg1, 0);
    *((f32 *) ((s8 *) arg0 + 0xF0)) = arg1;
    *((s32 *) ((s8 *) arg0 + 0xE8)) = *((s32 *) ((s8 *) arg0 + 0xE8)) - 1;
  }
}
