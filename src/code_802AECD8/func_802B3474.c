#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in resetObjAnimPair (matched), with its names changed by decompdecomp */
/* Clears the object's state word at 0x1E0, then resets the animation time of its two sub-objects (at +0xB0 and +0x1A0). */ void func_802B3474(u8 *obj)
{
  void *anim;
  void *anim2;
  anim = *((void **) (obj + 0xB0));
  *((s16 *) (obj + 0x1E0)) = 0;
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) anim + 0x54)))(*((s16 *) ((s8 *) anim + 0x50)) + obj, 0.0f, obj);
  anim2 = *((void **) (obj + 0x1A0));
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) anim2 + 0x54)))(*((s16 *) ((s8 *) anim2 + 0x50)) + obj + 0xF0, 0.0f, obj);
}
