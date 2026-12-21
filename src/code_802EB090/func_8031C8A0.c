#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocSpriteEffectBlock in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to allocSubObjectDefaultsAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 initAltSubObjectFields(void *);
extern s32 gAltSubObjectVtable;

/* Initializes a 0xF0-byte sub-object of the alternate kind in place, or allocates one when obj is NULL: sets its vtable and default fields, then returns it. */ void *func_8031C8A0(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0), obj != NULL))) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &gAltSubObjectVtable;
        *(s16 *)((s8 *)obj + 0xE4) = 0;
        *(s16 *)((s8 *)obj + 0xE6) = 0x14;
        *(f32 *)((s8 *)obj + 0xD4) = 5.0f;
        *(f32 *)((s8 *)obj + 0x64) = 5.0f;
        *(f32 *)((s8 *)obj + 0xE0) = 2.0f;
        initAltSubObjectFields(obj);
    }
    return obj;
}

