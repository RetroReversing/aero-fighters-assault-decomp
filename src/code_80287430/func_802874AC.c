#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 sVehicleBaseVtbl;

s32 initSubObjectSlot(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 initSubPartObj(void *arg0);
s32 initObjectBase(void *arg0);

/* Returns obj initialised as a vehicle base object. When obj is NULL, a new 0x414-byte object is first allocated from the system heap. */
void *func_802874AC(void *obj) { void *newObj; void *vehicle; vehicle = obj; if ((obj != NULL) || (newObj = SystemHeap_Malloc(0x414), vehicle = newObj, (newObj != NULL))) { initObjectBase(vehicle); *(s32 **)((s8 *)vehicle + 0x1A0) = &sVehicleBaseVtbl; initSubPartObj((s8 *)vehicle + 0x1A4); initSubObjectSlot((s8 *)vehicle + 0x280); } return vehicle; }
