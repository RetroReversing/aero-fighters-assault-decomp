#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in resetObjAnimPair (matched), with its names changed by decompdecomp */
/* Clears the counter at +0x30C and resets the animation time of the two anim sub-objects held by the object. */ void func_803204C0(u8 *obj)
{
  void *animA;
  void *animB;
  animA = *((void **) (obj + 0xB0));
  *((s16 *) (obj + 0x30C)) = 0;
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) animA + 0x54)))(*((s16 *) ((s8 *) animA + 0x50)) + obj, 0.0f, obj);
  animB = *((void **) (obj + 0x1A0));
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) animB + 0x54)))(*((s16 *) ((s8 *) animB + 0x50)) + obj + 0xF0, 0.0f, obj);
}
