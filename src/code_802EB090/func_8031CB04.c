#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 initDerivedSubObjDefaults(void *);
extern s32 gDerivedSubObjectVtable;
extern f32 gDerivedSubObjectDefault;

/* Initializes a 0xF0-byte sub-object of the derived kind in place, or allocates one when obj is NULL: sets its vtable and default fields, then returns it. */ void *func_8031CB04(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0)) != NULL)) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &gDerivedSubObjectVtable;
        *(s16 *)((s8 *)obj + 0xE4) = 1;
        *(s16 *)((s8 *)obj + 0xE6) = 1;
        *(f32 *)((s8 *)obj + 0xD4) = 3.0f;
        *(f32 *)((s8 *)obj + 0x64) = 3.0f;
        *(f32 *)((s8 *)obj + 0xE0) = gDerivedSubObjectDefault;
        initDerivedSubObjDefaults(obj);
    }
    return obj;
}
