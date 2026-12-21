#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *acquireSecondaryPoolSlot(s32, s32, s32, s32, void *);
extern s32 gBluePlaneName;
typedef struct Obj Obj;
typedef struct { char pad[0x70]; s16 o70; s16 p72; void (*f74)(Obj *, s32, s32); char pad2[0xA8-0x78]; s16 oA8; s16 pAA; void (*fAC)(Obj *, s32); } VT;
struct Obj { char pad[0x1A0]; VT *vt; };
/* Spawns a Blue Plane part on a vehicle: takes a slot from its secondary pool, initializes it with initValue, and activates it. Returns NULL if the pool is full. */ Obj *func_802AA384(s32 vehicle, s32 initValue) {
    Obj *part;
    part = acquireSecondaryPoolSlot(vehicle + 0x6EEC, vehicle + 0x6EFC, 4, vehicle + 0x6EFD, &gBluePlaneName);
    if (part != NULL) {
        part->vt->f74((Obj *)(part->vt->o70 + (u8 *)part), initValue, 0);
        part->vt->fAC((Obj *)(part->vt->oA8 + (u8 *)part), 1);
    }
    return part;
}

