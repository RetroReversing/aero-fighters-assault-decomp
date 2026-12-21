#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 setBigSubObjectDefaults(void *);
extern s32 gBigSubObjectVtable;

/* Initializes a 0xF0-byte sub-object of the big kind in place, or allocates one when obj is NULL: sets its vtable and default fields, then returns it. */ void *func_8031CFF0(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0), obj != NULL))) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &gBigSubObjectVtable;
        *(s16 *)((s8 *)obj + 0xE4) = 0;
        *(s16 *)((s8 *)obj + 0xE6) = 0x1E;
        *(f32 *)((s8 *)obj + 0xD4) = 8.0f;
        *(f32 *)((s8 *)obj + 0x64) = 8.0f;
        *(f32 *)((s8 *)obj + 0xE0) = 0.5f;
        setBigSubObjectDefaults(obj);
    }
    return obj;
}

