#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in destroyPartObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to destroyObjCore (matched), with its names changed by decompdecomp */
s32 freeObjDobjIdsAndReset();
s32 SystemHeap_Free();
s32 destroySubObject();
s32 destroyObjCore();
extern char D_80346470[];

/* Destroys an object: resets its vtable pointer at +0x1A0, frees its dobj ids, destroys the sub-object at +0x2F0 and the object core, and frees the object memory when flags bit 0 is set. */ void func_80308E80(void *obj, s32 flags)
{
  if (obj != NULL)
  {
    *((s32 **) (((char *) obj) + 0x1A0)) = D_80346470;
    freeObjDobjIdsAndReset(obj);
    destroySubObject(((char *) obj) + 752, 2);
    destroyObjCore(obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}

