#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_80348B54;
void loadLevelDs(s32, void *);

/* Clears the game state's flags, counters and per-slot tables, then sets the default values and calls loadLevelDs for resource 0x14. */ void func_802A99B8(u8 *game) {
    s32 i;
    u8 *slotPtr;
    u8 *actorPtr;

    *(s8 *)(game + 0x32B8) = 0;
    *(f32 *)(game + 0x32A8) = 0.0f;
    *(f32 *)(game + 0x32AC) = 0.0f;
    *(f32 *)(game + 0x32B0) = 0.0f;
    *(s32 *)(game + 0x4E14) = D_80348B54;
    *(s32 *)(game + 0x65F8) = 0;
    *(s32 *)(game + 0x4E1C) = 0;
    *(s32 *)(game + 0x65FC) = 0;
    *(s8 *)(game + 0x6769) = 0;
    *(s8 *)(game + 0x6768) = 0;
    *(s8 *)(game + 0x680D) = 0;
    *(s8 *)(game + 0x680C) = 0;
    *(s16 *)(game + 0x6C38) = 0;
    *(s8 *)(game + 0x6825) = 0;
    *(s8 *)(game + 0x6824) = 0;
    *(s8 *)(game + 0x6831) = 0;
    *(s8 *)(game + 0x6830) = 0;
    *(s8 *)(game + 0x6791) = 0;
    *(s8 *)(game + 0x6790) = 0;
    *(s8 *)(game + 0x6899) = 0;
    *(s8 *)(game + 0x6898) = 0;
    *(s8 *)(game + 0x67A9) = 0;
    *(s8 *)(game + 0x67A8) = 0;
    *(s8 *)(game + 0x6675) = 0;
    *(s8 *)(game + 0x6674) = 0;
    *(s8 *)(game + 0x67BD) = 0;
    *(s8 *)(game + 0x67BC) = 0;
    *(s8 *)(game + 0x67FD) = 0;
    *(s8 *)(game + 0x67FC) = 0;
    *(s8 *)(game + 0x6649) = 0;
    *(s8 *)(game + 0x6648) = 0;
    *(s8 *)(game + 0x6851) = 0;
    *(s8 *)(game + 0x6850) = 0;
    *(s8 *)(game + 0x68A9) = 0;
    *(s8 *)(game + 0x68A8) = 0;
    *(s8 *)(game + 0x68A1) = 0;
    *(s8 *)(game + 0x68A0) = 0;
    *(s8 *)(game + 0x68B1) = 0;
    *(s8 *)(game + 0x68B0) = 0;
    *(s8 *)(game + 0x71E5) = 0;
    *(s8 *)(game + 0x71E4) = 0;
    *(s8 *)(game + 0x6D45) = 0;
    *(s8 *)(game + 0x6D44) = 0;
    *(s8 *)(game + 0x6DA9) = 0;
    *(s8 *)(game + 0x6DA8) = 0;
    *(s8 *)(game + 0x6CDD) = 0;
    *(s8 *)(game + 0x6CDC) = 0;
    *(s8 *)(game + 0x6E25) = 0;
    *(s8 *)(game + 0x6E24) = 0;
    *(s8 *)(game + 0x6E3D) = 0;
    *(s8 *)(game + 0x6E3C) = 0;
    *(s8 *)(game + 0x6E61) = 0;
    *(s8 *)(game + 0x6E60) = 0;
    *(s8 *)(game + 0x6EDD) = 0;
    *(s8 *)(game + 0x6EDC) = 0;
    *(s8 *)(game + 0x6EE9) = 0;
    *(s8 *)(game + 0x6EE8) = 0;
    *(s8 *)(game + 0x6EFD) = 0;
    *(s8 *)(game + 0x6EFC) = 0;
    *(s8 *)(game + 0x6FB9) = 0;
    *(s8 *)(game + 0x6FB8) = 0;
    *(s32 *)(game + 0x6FBC) = 0;
    *(s32 *)(game + 0x6F00) = 0;
    *(s8 *)(game + 0x704D) = 0;
    *(s8 *)(game + 0x704C) = 0;
    *(s8 *)(game + 0x6F91) = 0;
    *(s8 *)(game + 0x6F90) = 0;
    i = 0;
    if (i < 0x28) {
        slotPtr = game;
        do {
            *(s32 *)(slotPtr + 0x7050) = 0;
            slotPtr += 4;
            i++;
        } while (i < 0x28);
    }
    *(s8 *)(game + 0x70F0) = 0;
    *(s32 *)(game + 0x70F4) = 0;
    *(s32 *)(game + 0xC) = 0;
    *(s32 *)(game + 0x8) = 0;
    *(void **)(game + 0x1C) = game;
    *(s32 *)(game + 0) = 0x3B;
    *(s32 *)(game + 4) = 0x3B;
    *(s32 *)(game + 0x7168) = -1;
    *(s8 *)(game + 0x716C) = 0;
    loadLevelDs(0x14, game);
    *(s32 *)(game + 0x8B4) = 0;
    *(s32 *)(game + 0x8B8) = 0;
    actorPtr = game + 8;
    for (i = 2; i != 0xA; i += 4) {
        *(s32 *)(actorPtr + 0x8B4) = 0;
        *(s32 *)(actorPtr + 0x8B8) = 0;
        *(s32 *)(actorPtr + 0x8BC) = 0;
        *(s32 *)(actorPtr + 0x8C0) = 0;
        do { actorPtr += 0x10; } while (0);
    }
    *(f32 *)(game + 0x7160) = 8.0f;
}
