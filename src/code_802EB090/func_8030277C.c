#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isEmitterRefValid();
f32 func_8030277C(s32 arg0, void *arg1)
{
  if (isEmitterRefValid() != 0)
  {
    return *((f32 *) (((char *) (arg0 + ((*((u8 *) (((char *) arg1) + 4))) << 5))) + ((0, 0xC))));
  }
  return 0.0f;
}


