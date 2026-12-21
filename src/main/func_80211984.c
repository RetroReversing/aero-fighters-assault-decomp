#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x30];
    f32 f30;
    f32 f34;
    u8 pad38[0x14];
} Tile;

typedef struct {
    f32 x0;
    f32 y0;
    u8 pad8[0x10];
    u8 w;
    u8 h;
    u8 pad1A[2];
    f32 sx;
    f32 sy;
    u8 pad24[4];
    Tile *tiles;
} Terra;

typedef struct {
    s32 unk0;
    Terra **terras;
} Dataset;

void debugPrintf(char *, ...);
extern Dataset *D_8024E710;
extern char D_80252D7C[];

/* Looks up the tile at a world position in a terra. outX/outY get the position first, then the tile's stored x/y; returns 0 if the terra is missing or the point is off its grid. */ /* Gets the tile offset (x, y) of a world position within a terra; returns 0 if the terra is missing or the point is outside its tile grid. Writes the offsets to outX/outY. */ s32 func_80211984(s32 terraIndex, f32 worldX, f32 worldY, f32 *outX, f32 *outY) {
    Terra *terraPtr;
    s32 tileX;
    s32 tileY;
    s32 tileIndex;

    *outX = worldX;
    *outY = worldY;
    terraPtr = D_8024E710->terras[terraIndex];
    if (terraPtr == NULL) {
        debugPrintf(D_80252D7C, terraIndex);
        return 0;
    }
    tileX = (s32)(worldX - terraPtr->x0) / (s32)terraPtr->sx;
    tileY = (s32)(worldY - terraPtr->y0) / (s32)terraPtr->sy;
    if (tileX >= terraPtr->w || tileX < 0 || tileY >= terraPtr->h || tileY < 0) {
        return 0;
    }
    tileIndex = terraPtr->w * tileY + tileX;
    *outX = terraPtr->tiles[tileIndex].f30;
    *outY = terraPtr->tiles[tileIndex].f34;
    return 1;
}

