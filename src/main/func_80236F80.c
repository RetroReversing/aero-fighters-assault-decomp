#include "decompdecomp_sync_f0ffd19af97cc9f8f960.h"
#line 1 "func.c"
s32 func_80236F80(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 value;

    value = D_80251778 / (f32)frequency + 0.5f;
    dacRate = value;
    if (dacRate < 132) {
        return -1;
    }

    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }

    *(volatile u32*)0xA4500010 = dacRate - 1;
    *(volatile u32*)0xA4500014 = bitRate - 1;
    *(volatile u32*)0xA4500008 = 1;
    return D_80251778 / (s32)dacRate;
}

