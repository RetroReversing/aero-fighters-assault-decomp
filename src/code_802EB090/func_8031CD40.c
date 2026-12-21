#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 initSpriteEffect(void *);
extern s32 D_8032C120;

/* Sets up a sprite effect block: uses the given 0xF0-byte block or allocates one, sets its defaults, runs initSpriteEffect and returns it. */
void *func_8031CD40(void *block) {
    if ((block != NULL) || ((block = SystemHeap_Malloc(0xF0)), block != NULL)) {
        initSubObjectBlock(block);
        *(s32 *)((s8 *)block + 0xB4) = 0;
        *(s16 *)((s8 *)block + 0xBC) = 8;
        *(s32 **)((s8 *)block + 0xB8) = &D_8032C120;
        *(s16 *)((s8 *)block + 0xE4) = 0;
        *(s16 *)((s8 *)block + 0xE6) = 0xF;
        *(f32 *)((s8 *)block + 0xD4) = 2.0f;
        *(f32 *)((s8 *)block + 0x64) = 2.0f;
        *(f32 *)((s8 *)block + 0xE0) = 2.5f;
        initSpriteEffect(block);
    }
    return block;
}

