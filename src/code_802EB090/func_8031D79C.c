#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocDefaultSubObjectAlt2 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to allocDefaultSubObjectAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 setSubObjectDefaults(void *);
extern s32 D_8033427C;
extern f32 D_803477EC;

/* Uses the given 0xF0-byte block, or allocates one from the system heap if NULL; sets its default fields and runs setSubObjectDefaults on it. Returns the block. */ void *func_8031D79C(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0), obj != NULL))) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &D_8033427C;
        *(s16 *)((s8 *)obj + 0xE4) = 1;
        *(s16 *)((s8 *)obj + 0xE6) = 30;
        *(f32 *)((s8 *)obj + 0xD4) = 15.0f;
        *(f32 *)((s8 *)obj + 0x64) = 15.0f;
        *(f32 *)((s8 *)obj + 0xE0) = D_803477EC;
        setSubObjectDefaults(obj);
    }
    return obj;
}

