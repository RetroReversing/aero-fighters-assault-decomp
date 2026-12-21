#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u32 gRandSeed;
extern f32 gRand15BitDivisor;
/* Advances the random seed (LCG) and returns a float from 0 to 1 built from its top 15 bits. */ f32 func_80234AF0(void) {
    u32 bits;
    gRandSeed = gRandSeed * 0x41C64E6D + 0x3039;
    bits = (gRandSeed >> 16) & 0x7FFF;
    return bits / gRand15BitDivisor;
}

