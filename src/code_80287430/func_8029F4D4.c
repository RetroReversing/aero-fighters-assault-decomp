#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in destroyPartObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to destroyObjCore (matched), with its names changed by decompdecomp */
s32 func_8029F6B0();
s32 SystemHeap_Free();
s32 releaseSubObjForCoreVtbl();
s32 destroySubObjBlockCore();
extern char D_80340700[];

/* Vtable destructor for a sub-object type: resets its vtable, frees its sub-block and frees obj when flags bit 0 is set. */ void func_8029F4D4(void *obj, s32 flags)
{
  if (obj != NULL)
  {
    *((s32 **) (((char *) obj) + 124)) = D_80340700;
    func_8029F6B0(obj);
    releaseSubObjForCoreVtbl(((char *) obj) + 128, 2);
    destroySubObjBlockCore(obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}

