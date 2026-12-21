#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocSubObjectBlock(void *);
s32 initAuxSubObject(void *);
s32 initSubObjBlock(void *);
extern s32 sPartObjVtable;

/* Allocates an effect object when none is given (0x320 bytes), then sets its sub-structs, default timers and radii. */ void *func_8029E5DC(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x320)) != NULL)) {
        initSubObjBlock(obj);
        *(s32 **)((u8 *)obj + 0x7C) = &sPartObjVtable;
        allocSubObjectBlock((u8 *)obj + 0x104);
        initAuxSubObject((u8 *)obj + 0x1F4);
        *(s16 *)((u8 *)obj + 0x1A0) = 0x199; *(s16 *)((u8 *)obj + 0x1AA) = 0xE; *(s16 *)((u8 *)obj + 0x1A8) = 1;
        *(s16 *)((u8 *)obj + 0x19C) = 0x20;
        *(s16 *)((u8 *)obj + 0x19E) = 0x20;
        *(f32 *)((u8 *)obj + 0x1A4) = 30.0f;
        *(f32 *)((u8 *)obj + 0x148) = 30.0f;
        *(f32 *)((u8 *)obj + 0x14C) = 30.0f;
        *(f32 *)((u8 *)obj + 0x238) = 20.0f;
        *(f32 *)((u8 *)obj + 0x23C) = 20.0f;
        *(f32 *)((u8 *)obj + 0x240) = 20.0f;
        *(f32 *)((u8 *)obj + 0x150) = 25.0f;
    }
    return obj;
}
