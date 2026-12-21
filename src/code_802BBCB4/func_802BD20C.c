#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *initObjectBase(void *);
s32 initActorSubObject(void *);
s32 initSubObjectSlot(void *);
extern s32 turretPartVtable;

/* Initializes a turret part (allocating it if NULL): object base, turret vtable and its three sub-object slots; returns the part. */ void *func_802BD20C(void *part) {
    if ((part != NULL) || ((part = SystemHeap_Malloc(0x820)) != NULL)) {
        initObjectBase(part);
        *((s32 **)((char *)part + 0x1A0)) = &turretPartVtable;
        initActorSubObject((char *)part + 0x1A4);
        initSubObjectSlot((char *)part + 0x364);
        initSubObjectSlot((char *)part + 0x4F8);
        initSubObjectSlot((char *)part + 0x68C);
    }
    return part;
}
