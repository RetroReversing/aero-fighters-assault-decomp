#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 dobjVtable;

void *SystemHeap_Malloc(s32);
void initObjectBase(void *);
void initActorSubObject(void *);
void func_80314230(void *);
s32 initSubObjectSlot(s32);

/* Allocates (when given NULL) and initialises a drawable object with its vtable, actor sub-object, part lists and sub-object slots; returns the object. */ void *func_8028883C(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xB9C)) != NULL)) {
        initObjectBase(obj);
        *(s32 *)((s8 *)obj + 0x1A0) = (s32)&dobjVtable;
        initActorSubObject((s8 *)obj + 0x1A4);
        func_80314230((s8 *)obj + 0x380);
        func_80314230((s8 *)obj + 0x520);
        func_80314230((s8 *)obj + 0x6C0);
        initSubObjectSlot((s32)((s8 *)obj + 0x860));
        initSubObjectSlot((s32)((s8 *)obj + 0x9F4));
        *(s8 *)((s8 *)obj + 0x36C) = 0x37;
        *(s8 *)((s8 *)obj + 0x36D) = 0x37;
        *(s8 *)((s8 *)obj + 0xB90) = 0;
    }
    return obj;
}
