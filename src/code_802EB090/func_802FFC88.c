#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 initActorSubObject(void *, void *);
s32 initObjectBase();
extern s32 sVehicleVtbl;
/* Allocates a 0x3A4-byte vehicle actor if the given pointer is NULL, runs the object base init, sets the vehicle vtable at 0x1A0, and inits the sub-object at 0x1A4. Returns the actor. */ void *func_802FFC88(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = (void *) SystemHeap_Malloc(0x3A4)) != NULL))
  {
    initObjectBase(arg0);
    *((s32 **) ((s8 *) arg0 + 0x1A0)) = &sVehicleVtbl;
    initActorSubObject((s8 *) arg0 + 0x1A4, arg0);
  }
  return arg0;
}
