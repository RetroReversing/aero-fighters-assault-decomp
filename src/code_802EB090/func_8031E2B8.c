#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
volatile unsigned long initSubObjectBlock(void *);
s32 initSpriteEffect(void *);
extern s32 D_8033D3DC;

/* Uses the given sprite effect block, or allocates a 0xF0-byte one when it is NULL, then sets its vtable and default fields and returns it. */ void *func_8031E2B8(void *effect) {
    if ((effect != NULL) || ((effect = SystemHeap_Malloc(0xF0)) != NULL)) {
        initSubObjectBlock(effect);
        *(s32 *)((s8 *)effect + 0xB4) = 0;
        *(s16 *)((s8 *)effect + 0xBC) = 8;
        *(s32 **)((s8 *)effect + 0xB8) = &D_8033D3DC;
        *(s16 *)((s8 *)effect + 0xE4) = 0;
        *(s16 *)((s8 *)effect + 0xE6) = 8;
        *(f32 *)((s8 *)effect + 0xD4) = 1.0f;
        *(f32 *)((s8 *)effect + 0x64) = 1.0f;
        *(f32 *)((s8 *)effect + 0xE0) = 10.0f;
        initSpriteEffectDefaults(effect);
    }
    return effect;
}
