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

void func_80231A24(char *, ...);
extern Dataset *D_8024E710;
extern char D_80252D7C[];

s32 func_80211984(s32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    Terra *terra;
    s32 tx;
    s32 ty;
    s32 idx;

    *arg3 = arg1;
    *arg4 = arg2;
    terra = D_8024E710->terras[arg0];
    if (terra == NULL) {
        func_80231A24(D_80252D7C, arg0);
        return 0;
    }
    tx = (s32)(arg1 - terra->x0) / (s32)terra->sx;
    ty = (s32)(arg2 - terra->y0) / (s32)terra->sy;
    if (tx >= terra->w || tx < 0 || ty >= terra->h || ty < 0) {
        return 0;
    }
    idx = terra->w * ty + tx;
    *arg3 = terra->tiles[idx].f30;
    *arg4 = terra->tiles[idx].f34;
    return 1;
}

