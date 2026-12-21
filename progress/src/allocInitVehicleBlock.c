/* adapted from similar verified C in initCraftObjBlock (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocInitBaseObj (matched), with its names changed by decompdecomp */
/* identical to allocVehicleBase (matched), with its names changed by decompdecomp */
extern s32 gVehicleObjVtable;

s32 allocBlock16IfNull(void *arg0);
void *systemHeapMalloc(s32 arg0);
s32 allocInitVehicleObj(void *arg0);
s32 initParticlePool(void *arg0);

/* Allocates a 0xD00-byte vehicle block when given NULL, initializes its particle pool, sets its vtable, and sets up the sub-objects at 0x61C and 0xCF0. Returns the block. */ void *allocInitVehicleBlock(void *arg0) { void *newBlock; void *vehicle; vehicle = arg0; if ((arg0 != NULL) || (newBlock = systemHeapMalloc(0xD00), vehicle = newBlock, (newBlock != NULL))) { initParticlePool(vehicle); *(s32 **)((s8 *)vehicle + 0x6C) = &gVehicleObjVtable; allocInitVehicleObj((s8 *)vehicle + 0x61C); allocBlock16IfNull((s8 *)vehicle + 0xCF0); } return vehicle; }
