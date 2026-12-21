#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gLinkedObjVtable;
extern f32 D_803430F0;
extern f32 D_803430F4;

/* Allocates an actor (0x1C0 bytes) if none is given, sets its base, vtable gLinkedObjVtable and default tuning values, and clears its state flags. */ void *func_802D4780(void *actor)
{
    if ((actor != NULL) || ((actor = SystemHeap_Malloc(0x1C0)) != NULL)) {
        initActorBase(actor);
        *((s32 **)((s8 *)actor + 0xD8)) = &gLinkedObjVtable;
        *((f32 *)((s8 *)actor + 0xC)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x1B8)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x18)) = 40.0f;
        *((f32 *)((s8 *)actor + 0x1BC)) = D_803430F0;
        *((s32 *)((s8 *)actor + 0xDC)) = 0;
        *((s32 *)((s8 *)actor + 0x19C)) = 0;
        *((s8 *)((s8 *)actor + 0x194)) = 0;
        *((s8 *)((s8 *)actor + 0x195)) = 0;
        *((s8 *)((s8 *)actor + 0x196)) = 0;
        *((s8 *)((s8 *)actor + 0x198)) = 0;
        *((s8 *)((s8 *)actor + 0x197)) = 0;
        *((f32 *)((s8 *)actor + 0x20)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x1A4)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x1AC)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x1A8)) = 0.0f;
        *((f32 *)((s8 *)actor + 0x1A0)) = D_803430F4;
        *((f32 *)((s8 *)actor + 0x1B0)) = 0.0f;
    }
    return actor;
}
