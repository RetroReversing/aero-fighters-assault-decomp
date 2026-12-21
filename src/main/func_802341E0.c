#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvMemAlloc();
s32 debugPrintf();
extern void *gChanState;
extern char sUvSprtSetBlitSizeWarnMsg[];
extern char sSpriteUnsupportedFormatMsg[];
extern s32 gSpritePool;

/* Sets up a sprite from its dataset entry: size, format, texture tile state and the two render-state buffers, which are allocated if they are missing. */ void func_802341E0(u8 *sprite, s32 datasetIdx) {
    s16 *entry;
    s16 *tile;
    s32 n;

    n = 12;
    entry = *(s16 **)(*(s32 *)((u8 *)gChanState + 0x4C) + datasetIdx * 4);
    if ((*(u16 *)(sprite + 0xC) == 0xFFFF || *(u16 *)(sprite + 0xC) != 0xFFF) &&
        (entry[3] != *(s16 *)(sprite + 4) || entry[4] != *(s16 *)(sprite + 6))) {
        debugPrintf(sUvSprtSetBlitSizeWarnMsg, ((s32)gSpritePool - (s32)sprite) / 100);
        *(s32 *)(sprite + 0x5C) = 0;
        *(s32 *)(sprite + 0x60) = 0;
    }
    *(s32 *)(sprite + 0x4C) = *(s32 *)&entry[10];
    *(u16 *)(sprite + 0xC) = 0xFFFF;
    *(s16 *)(sprite + 4) = entry[3];
    *(s16 *)(sprite + 6) = entry[4];
    *(s16 *)(sprite + 0x1C) = entry[3];
    *(s16 *)(sprite + 0x1E) = entry[4];
    *(s32 *)(sprite + 0x4C) = *(s32 *)&entry[10];
    *(s16 *)(sprite + 0x40) = entry[7];
    *(s16 *)(sprite + 0x42) = entry[7] * n + 24;
    *(s16 *)(sprite + 0x44) = entry[6];
    *(s16 *)(sprite + 0x46) = entry[6];
    sprite[0x48] = (u8)entry[1];
    switch (entry[2]) {
    case 4:  sprite[0x49] = 0; break;
    case 8:  sprite[0x49] = 1; break;
    case 0x10: sprite[0x49] = 2; break;
    case 0x20: sprite[0x49] = 3; break;
    }
    *(s16 *)(sprite + 0x3C) = 0;
    *(s16 *)(sprite + 0x3E) = 1;
    if (*(s32 *)(sprite + 0x5C) == 0) {
        *(s32 *)(sprite + 0x5C) = uvMemAlloc(entry[7] * n * 8 + 0xC0, 8);
    }
    if (*(s32 *)(sprite + 0x60) == 0) {
        *(s32 *)(sprite + 0x60) = uvMemAlloc(entry[7] * n * 8 + 0xC0, 8);
    }
    tile = (s16 *)(sprite + 0x18);
    switch (entry[1]) {
    case 0:
        if (entry[2] == 0x10) tile[10] = 0x222; else tile[10] = 2;
        break;
    case 3:
        tile[10] = 0x202;
        break;
    case 4:
        tile[10] = 0x200;
        break;
    default:
        do { do { debugPrintf(sSpriteUnsupportedFormatMsg, entry[1]); } while (0); } while (0);
        tile[10] = 0x222;
        break;
    }
    tile[8] = 0;
    tile[9] = 0;
    tile[11] = 0x1234;
    ((u8 *)tile)[0x18] = 0xFF;
    ((u8 *)tile)[0x19] = 0xFF;
    ((u8 *)tile)[0x1A] = 0xFF;
    ((u8 *)tile)[0x1B] = 0xFF;
    tile[14] = 0;
    tile[15] = 0;
    *(s32 *)((u8 *)tile + 0x20) = 0;
    tile[0x20] = 0;
    tile[0x21] = 0;
    *(f32 *)((u8 *)tile + 8) = 1.0f;
    *(f32 *)((u8 *)tile + 0xC) = 1.0f;
}

