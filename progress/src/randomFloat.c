extern u32 gRandSeed;
extern f32 gRand15BitDivisor;
f32 randomFloat(void) {
    u32 r;
    gRandSeed = gRandSeed * 0x41C64E6D + 0x3039;
    r = (gRandSeed >> 16) & 0x7FFF;
    return r / gRand15BitDivisor;
}
