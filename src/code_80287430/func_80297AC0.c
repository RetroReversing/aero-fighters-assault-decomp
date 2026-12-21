#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in initCraftObjBlock (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocInitBaseObj (matched), with its names changed by decompdecomp */
/* identical to allocVehicleBase (matched), with its names changed by decompdecomp */
extern s32 gVehicleObjVtable;

s32 func_80297750(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 allocInitVehicleObj(void *arg0);
s32 initParticlePool(void *arg0);

/* Allocates a 0xD00-byte vehicle block when given NULL, initializes its particle pool, sets its vtable, and sets up the sub-objects at 0x61C and 0xCF0. Returns the block. */ void *func_80297AC0(void *arg0) { void *newBlock; void *vehicle; vehicle = arg0; if ((arg0 != NULL) || (newBlock = SystemHeap_Malloc(0xD00), vehicle = newBlock, (newBlock != NULL))) { initParticlePool(vehicle); *(s32 **)((s8 *)vehicle + 0x6C) = &gVehicleObjVtable; allocInitVehicleObj((s8 *)vehicle + 0x61C); func_80297750((s8 *)vehicle + 0xCF0); } return vehicle; }
