#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Destructor for a pool object with a sub-object at +0x70: sets the vtable, destroys the sub-object, clears the base vtable, and frees obj when bit 0 of flags is set. */
extern s32 D_80346B30;

void func_8028D238(void *arg0, s32 arg1, s32 arg2);
void destroyBaseObj(void *arg0, s32 arg1);
void SystemHeap_Free(s32 arg0);

void func_80311614(s32 obj, s32 flags)
{
  if (obj != 0)
  {
    *(s32 *)((s8 *)obj + 0x6C) = (s32)&D_80346B30;
    func_8028D238((void *)((s8 *)obj + 0x70), 2, obj);
    destroyBaseObj((void *)obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}

