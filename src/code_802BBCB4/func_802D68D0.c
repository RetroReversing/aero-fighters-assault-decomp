#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gPartObjVtable;
extern f32 gPartDefaultRange;

/* Initializes a 0x108-byte part object in place, or allocates one if obj is NULL: runs the actor base init, sets its vtable, clears the flag at +0xE0 and sets the default range at +8. */
void *func_802D68D0(void *obj)
{
  if ((obj != NULL) || ((obj = (void *) SystemHeap_Malloc(0x108)) != NULL))
  {
    initActorBase(obj);
    *((s32 **) ((s8 *) obj + 0xD8)) = &gPartObjVtable;
    *((s8 *) ((s8 *) obj + 0xE0)) = 0;
    *((f32 *) ((s8 *) obj + 8)) = gPartDefaultRange;
  }
  return obj;
}

