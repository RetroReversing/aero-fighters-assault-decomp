#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80292C9C in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to allocVehicleBase (matched), with its names changed by decompdecomp */
extern s32 D_8033ECA0;

s32 initSubObjectSlot(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 allocActorObj(void *arg0);
s32 initObjectBase(void *arg0);

/* Uses the given 0x448-byte vehicle block, or allocates one if NULL; sets the ops table and sub-init calls, then returns the block. */
void *func_8028BEB0(void *obj) { void *newBlock; void *block; block = obj; if ((obj != NULL) || (newBlock = SystemHeap_Malloc(1096), block = newBlock, (newBlock != NULL))) { initObjectBase(block); *(s32 **)((s8 *)block + 0x1A0) = &D_8033ECA0; allocActorObj((s8 *)block + 0x1A4); initSubObjectSlot((s8 *)block + 692); } return block; }
