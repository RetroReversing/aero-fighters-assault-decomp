#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in destroyPartObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to destroyObjCore (matched), with its names changed by decompdecomp */
s32 freeSlotDobjIds();
s32 SystemHeap_Free();
s32 destroyPartObj();
s32 destroyBaseObj();
extern char D_80346FD0[];

/* Core vehicle teardown: resets its vtable, frees its dobj ids and sub-block, and frees the vehicle itself when flags bit 0 is set. */ void func_80312F74(void *vehicle, s32 flags)
{
  if (vehicle != NULL)
  {
    *((s32 **) (((char *) vehicle) + 108)) = D_80346FD0;
    freeSlotDobjIds(vehicle);
    destroyPartObj(((char *) vehicle) + 112, 2);
    destroyBaseObj(vehicle, 0);
    if (flags & 1)
    {
      SystemHeap_Free(vehicle);
    }
  }
}

