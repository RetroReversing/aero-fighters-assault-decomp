#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 poolObjectVtableE;

void func_8028D238(void *arg0, s32 arg1, s32 arg2);
void destroyBaseObj(void *arg0, s32 arg1);
void SystemHeap_Free(s32 arg0);

/* Destroys a pool object: resets its vtable pointer to poolObjectVtableE, tears down the embedded sub-object at 0x70, then frees the object if bit 0 of flags is set. */
void func_802FFA48(s32 obj, s32 flags)
{
  if (obj != 0)
  {
    *(s32 *)((s8 *)obj + 0x6C) = (s32)&poolObjectVtableE;
    func_8028D238((void *)((s8 *)obj + 0x70), 2, obj);
    destroyBaseObj((void *)obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}
