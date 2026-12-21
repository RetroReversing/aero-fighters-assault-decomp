#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocDefaultSubObjectAlt2 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to allocDefaultSubObjectAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initSubObjectSpriteDefaults(void *);
extern s32 D_8032D97C;
extern f32 D_803477B8;

/* Uses the passed block or allocates a new 0xF0-byte one, sets its default fields and sizes, and finishes setup through initSubObjectSpriteDefaults. */ void *func_8031CC18(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0), obj != NULL))) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &D_8032D97C;
        *(s16 *)((s8 *)obj + 0xE4) = 1;
        *(s16 *)((s8 *)obj + 0xE6) = 0x19;
        *(f32 *)((s8 *)obj + 0xD4) = 3.0f;
        *(f32 *)((s8 *)obj + 0x64) = 3.0f;
        *(f32 *)((s8 *)obj + 0xE0) = D_803477B8;
        initSubObjectSpriteDefaults(obj);
    }
    return obj;
}

