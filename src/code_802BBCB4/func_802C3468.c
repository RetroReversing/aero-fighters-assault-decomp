#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_802C29AC(void *arg0, f32, f32);

/* Fires one shot of an object's burst when it has shots left and its interval (+0x168) has elapsed since the last shot (+0xF0); records the time and uses up one shot (+0xE8). */
void func_802C3468(void *obj, f32 now)
{
  if ((*((s32 *) ((s8 *) obj + 0xE8)) > 0) && ((*((f32 *) ((s8 *) obj + 0x168)) + *((f32 *) ((s8 *) obj + 0xF0))) <= now))
  {
    func_802C29AC(obj, now, 0);
    *((f32 *) ((s8 *) obj + 0xF0)) = now;
    *((s32 *) ((s8 *) obj + 0xE8)) = *((s32 *) ((s8 *) obj + 0xE8)) - 1;
  }
}
