typedef struct {
    s32 quot;
    s32 rem;
} ldiv_t;

ldiv_t ldiv(s32 numer, s32 denom);

extern s32 gRandState1;
extern s32 gRandState2;
extern f32 gRandNormDivisor;

f32 func_8023499C(void) {
    ldiv_t d;
    s32 z;

    d = ldiv(gRandState1, 53668);
    gRandState1 = d.rem * 40014 - d.quot * 12211;
    if (gRandState1 < 0) {
        gRandState1 += 2147483563;
    }

    d = ldiv(gRandState2, 52774);
    gRandState2 = d.rem * 40692 - d.quot * 3791;
    if (gRandState2 < 0) {
        gRandState2 += 2147483399;
    }

    z = gRandState1 - gRandState2;
    if (z <= 0) {
        z += 2147483562;
    }

    return (f32)(z - 1) / gRandNormDivisor;
}
