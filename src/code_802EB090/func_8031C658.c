#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initSubObjectRenderDefaults(void *);
extern s32 D_8032BEA0;
extern f32 D_803477A8;

/* Uses the given 0xF0-byte sub-object block, or allocates one if none is given; sets its default fields, runs the post-init call and returns the block. */
void *func_8031C658(void *block) {
    if ((block != NULL) || ((block = SystemHeap_Malloc(0xF0)) != NULL)) {
        initSubObjectBlock(block);
        *(s32 *)((s8 *)block + 0xB4) = 0;
        *(s16 *)((s8 *)block + 0xBC) = 8;
        *(s32 **)((s8 *)block + 0xB8) = &D_8032BEA0;
        *(s16 *)((s8 *)block + 0xE4) = 0;
        *(s16 *)((s8 *)block + 0xE6) = 0xA;
        *(f32 *)((s8 *)block + 0xD4) = 0.5f;
        *(f32 *)((s8 *)block + 0x64) = 0.5f;
        *(f32 *)((s8 *)block + 0xE0) = D_803477A8;
        initSubObjectRenderDefaults(block);
    }
    return block;
}

