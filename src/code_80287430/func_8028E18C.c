#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_8033EF68;
/* Stores the enabled flag at +0x10; when enabled, resets the state's timers, speeds and flags to their defaults. */ void func_8028E18C(void *state, u8 enabled)
{
  *((s8 *) (((char *) state) + 0x10)) = enabled;
  if ((enabled & 0xFF) & 0xFFu)
  {
    *((f32 *) (((char *) state) + 0x134)) = 0.0f;
    *((f32 *) (((char *) state) + 0x18C)) = -1.0f;
    *((f32 *) (((char *) state) + 0x138)) = (f32) D_8033EF68;
    *((s32 *) (((char *) state) + 0x130)) = 0;
    *((s16 *) (((char *) state) + 0x17C)) = 0;
    *((f32 *) (((char *) state) + 0x180)) = 0.0f;
  }
}


