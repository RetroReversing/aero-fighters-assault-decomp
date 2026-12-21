#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 isEmitterRefValid();
/* Returns the float at +0xC of the 32-byte vehicle slot selected by slot's index byte, or 0 if the emitter ref is invalid. */ f32 func_8030277C(s32 slotBase, void *slot)
{
  if (isEmitterRefValid() != 0)
  {
    return *((f32 *) (((char *) (slotBase + ((*((u8 *) (((char *) slot) + 4))) << 5))) + ((0, 0xC))));
  }
  return 0.0f;
}


