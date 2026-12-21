#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Clears the object's flag byte at +4, then initialises its sub-object at +0xB8 (anim setup at +8) and resets that sub-object's animation time. */ void func_802E8878(u8 *obj)
{
  void *anim;
  void *anim2;
  anim = *((void **) (obj + 0xB8));
  *((s8 *) (obj + 4)) = 0;
  ((void (*)(void *)) *((s32 *) ((s8 *) anim + 0x4C)))(*((s16 *) ((s8 *) anim + 0x48)) + obj + 8);
  anim2 = *((void **) (obj + 0xB8));
  ((void (*)(void *, f32, void *)) *((s32 *) ((s8 *) anim2 + 0x54)))(*((s16 *) ((s8 *) anim2 + 0x50)) + obj + 8, 0.0f, obj);
}
