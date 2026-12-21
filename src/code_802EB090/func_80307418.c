#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSubObjectSlot(void *);
void *SystemHeap_Malloc(s32);
s32 initActorSubObject(void *);
s32 initObjectBase(void *);
extern s32 compositeObjectVtable;

/* Allocates (if obj is NULL) and initializes a composite object: base, actor sub-object, six sub-object slots, then zeroes its state fields and sets default values. */ void *func_80307418(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xE10)) != NULL)) {
        initObjectBase(obj);
        *(s32 *)((u8 *)obj + 0x1A0) = (s32)&compositeObjectVtable;
        initActorSubObject((u8 *)obj + 0x1A4);
        initSubObjectSlot((u8 *)obj + 0x494);
        initSubObjectSlot((u8 *)obj + 0x628);
        initSubObjectSlot((u8 *)obj + 0x7BC);
        initSubObjectSlot((u8 *)obj + 0x950);
        initSubObjectSlot((u8 *)obj + 0xAE4);
        initSubObjectSlot((u8 *)obj + 0xC78);
        *(s8 *)((u8 *)obj + 0x470) = 0;
        *(s8 *)((u8 *)obj + 0xE0C) = 0;
        *(s8 *)((u8 *)obj + 0x47C) = 0;
        *(f32 *)((u8 *)obj + 0x368) = 0.0f;
        *(f32 *)((u8 *)obj + 0x370) = 0.0f;
        *(f32 *)((u8 *)obj + 0x474) = 0.0f;
        *(f32 *)((u8 *)obj + 0x490) = 0.0f;
        *(f32 *)((u8 *)obj + 0x378) = 0.0f;
        *(f32 *)((u8 *)obj + 0x374) = 7.0f;
        *(f32 *)((u8 *)obj + 0x37C) = 35.0f;
    }
    return obj;
}
