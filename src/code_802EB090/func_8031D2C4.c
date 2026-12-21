#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initHudBarSpriteDefaults(void *);
extern s32 hudBarVtable;
extern s32 func_8028A440;

/* Allocates (if needed) and sets up a 0x1E0-byte HUD bar widget: base init, block list at +0xF0, vtable, size and scale values, then the bar's state setup. */
void *func_8031D2C4(void *bar) {
    if ((bar != NULL) || (bar = SystemHeap_Malloc(0x1E0), (bar != NULL))) {
        initSubObjectBlock(bar);
        systemHeapForEachBlock((u8 *)bar + 0xF0, 0x14, 0xC, &func_8028A440);
        *(void **)((u8 *)bar + 0xB4) = ((u8 *)bar + 0xF0);
        *(s16 *)((u8 *)bar + 0xBC) = 9;
        *(s32 **)((u8 *)bar + 0xB8) = &hudBarVtable;
        *(s16 *)((u8 *)bar + 0xE4) = 0;
        *(s16 *)((u8 *)bar + 0xE6) = 0x14;
        *(f32 *)((u8 *)bar + 0xD4) = 0.5f;
        *(f32 *)((u8 *)bar + 0x64) = 0.5f;
        *(f32 *)((u8 *)bar + 0xE0) = 8.0f;
        initHudBarSpriteDefaults(bar);
    }
    return bar;
}
