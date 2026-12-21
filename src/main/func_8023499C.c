#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    s32 quot;
    s32 rem;
} ldiv_t;

ldiv_t ldiv(s32 numer, s32 denom);

extern s32 gRandState1;
extern s32 gRandState2;
extern f32 gRandNormDivisor;

/* Combined two-LCG random generator (L'Ecuyer); returns a float in [0, 1). */ f32 func_8023499C(void) {
    ldiv_t qr;
    s32 diff;

    qr = ldiv(gRandState1, 53668);
    gRandState1 = qr.rem * 40014 - qr.quot * 12211;
    if (gRandState1 < 0) {
        gRandState1 += 2147483563;
    }

    qr = ldiv(gRandState2, 52774);
    gRandState2 = qr.rem * 40692 - qr.quot * 3791;
    if (gRandState2 < 0) {
        gRandState2 += 2147483399;
    }

    diff = gRandState1 - gRandState2;
    if (diff <= 0) {
        diff += 2147483562;
    }

    return (f32)(diff - 1) / gRandNormDivisor;
}

