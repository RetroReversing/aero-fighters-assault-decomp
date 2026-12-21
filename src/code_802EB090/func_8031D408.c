#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to allocSubObjectDefaultsAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 setSubObjectAnimDefaults(void *);
extern s32 D_803327B0;

/* Like allocSubObjectDefaults, with slower defaults (timers 5.0, rate 0x14): uses the given 0xF0-byte block or allocates one, then returns it. */ void *func_8031D408(void *block) {
    if ((block != NULL) || ((block = SystemHeap_Malloc(0xF0), block != NULL))) {
        initSubObjectBlock(block);
        *(s32 *)((s8 *)block + 0xB4) = 0;
        *(s16 *)((s8 *)block + 0xBC) = 8;
        *(s32 **)((s8 *)block + 0xB8) = &D_803327B0;
        *(s16 *)((s8 *)block + 0xE4) = 0;
        *(s16 *)((s8 *)block + 0xE6) = 0x14;
        *(f32 *)((s8 *)block + 0xD4) = 5.0f;
        *(f32 *)((s8 *)block + 0x64) = 5.0f;
        *(f32 *)((s8 *)block + 0xE0) = 1.0f;
        setSubObjectAnimDefaults(block);
    }
    return block;
}

