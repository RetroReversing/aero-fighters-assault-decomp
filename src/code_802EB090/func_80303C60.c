#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocInitBaseObj (matched), with its names changed by decompdecomp */
/* identical to allocVehicleBase (matched), with its names changed by decompdecomp */
extern s32 craftObjVtable;

s32 initAuxSubObject(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 initPartObject(void *arg0);
s32 allocInitSubObjectHdr(void *arg0);

/* Allocates a 0x1500-byte craft block when given NULL, inits its object header and part and aux sub-objects, sets the craft vtable, and returns the block. */ void *func_80303C60(void *arg0) { void *newBlock; void *craft; craft = arg0; if ((arg0 != NULL) || (newBlock = SystemHeap_Malloc(0x1500), craft = newBlock, (newBlock != NULL))) { allocInitSubObjectHdr(craft); *(s32 **)((s8 *)craft + 0x6C) = &craftObjVtable; initPartObject((s8 *)craft + 0x70); initAuxSubObject((s8 *)craft + 0x1410); } return craft; }
