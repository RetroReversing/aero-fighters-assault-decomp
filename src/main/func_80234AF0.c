#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u32 gRandSeed;
extern f32 gRand15BitDivisor;
f32 func_80234AF0(void) {
    u32 r;
    gRandSeed = gRandSeed * 0x41C64E6D + 0x3039;
    r = (gRandSeed >> 16) & 0x7FFF;
    return r / gRand15BitDivisor;
}

