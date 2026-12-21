#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSubObjectSlot(void *);
void *SystemHeap_Malloc(s32);
s32 allocActorWithMode(void *);
s32 func_80314230(void *);
s32 initObjectBase(void *);
s32 initAuxSubObject(void *);
extern s32 gObjectVtable;

/* Initializes an object in place, or allocates a new 0xF34-byte object when obj is NULL; sets its vtable and initializes its sub-object slots. Returns the object. */ void *func_802BF76C(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF34)) != NULL)) {
        initObjectBase(obj);
        *(s32 *)((s8 *)obj + 0x1A0) = (s32)&gObjectVtable;
        allocActorWithMode((s8 *)obj + 0x1A4);
        func_80314230((s8 *)obj + 0x2F0);
        initSubObjectSlot((s8 *)obj + 0x490);
        initSubObjectSlot((s8 *)obj + 0x624);
        initSubObjectSlot((s8 *)obj + 0x7B8);
        initSubObjectSlot((s8 *)obj + 0x94C);
        initSubObjectSlot((s8 *)obj + 0xAE0);
        initSubObjectSlot((s8 *)obj + 0xC74);
        initAuxSubObject((s8 *)obj + 0xE28);
        *((s8 *)obj + 0xF1C) = 0;
    }
    return obj;
}

