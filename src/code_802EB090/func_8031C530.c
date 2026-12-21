#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocDefaultSubObjectAlt2 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to allocDefaultSubObjectAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initSubObjectParamsMinimal(void *);
extern s32 D_8032C6C0;
extern f32 D_803477A4;

/* Initialises a sub-object block, allocating a new 0xF0-byte block if none is passed in, then sets its default timing and scale values and runs the follow-up setup. */ void *func_8031C530(void *block) {
    if ((block != NULL) || ((block = SystemHeap_Malloc(0xF0), block != NULL))) {
        initSubObjectBlock(block);
        *(s32 *)((s8 *)block + 0xB4) = 0;
        *(s16 *)((s8 *)block + 0xBC) = 8;
        *(s32 **)((s8 *)block + 0xB8) = &D_8032C6C0;
        *(s16 *)((s8 *)block + 0xE4) = 1;
        *(s16 *)((s8 *)block + 0xE6) = 0x14;
        *(f32 *)((s8 *)block + 0xD4) = 3.0f;
        *(f32 *)((s8 *)block + 0x64) = 3.0f;
        *(f32 *)((s8 *)block + 0xE0) = D_803477A4;
        initSubObjectParamsMinimal(block);
    }
    return block;
}

