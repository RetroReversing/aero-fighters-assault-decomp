#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f64 gSinPolyCoeffs;
extern f64 gInvPi;
extern f64 gPiHi;
extern f64 gPiLo;
extern f32 sSinNanFallbackF32;

/**
 * Local names and comment for mathSinf.
 */
f32 func_8022AA60(f32 angle) {
    f64 scaled;
    f64 reduced;
    f64 quadrantF;
    f64 reducedSq;
    f64 poly;
    s32 quadrant;

    s32 raw = *(s32 *)&angle;
    s32 expBits = raw >> 0x16;
    quadrant = expBits & 0x1FF;
    if (quadrant < 0xFF) {
        reduced = angle;
        if (quadrant >= 0xE6) {
            reducedSq = reduced * reduced;
            poly = (((((*(f64 *)((s8 *)&gSinPolyCoeffs + 0x20)) * reducedSq + *(f64 *)((s8 *)&gSinPolyCoeffs + 0x18)) * reducedSq + *(f64 *)((s8 *)&gSinPolyCoeffs + 0x10)) * reducedSq) + *(f64 *)((s8 *)&gSinPolyCoeffs + 8));
            return (f32) ((reduced * reducedSq * poly) + reduced);
        }
        return angle;
    }
    if (quadrant < 0x136) {
        reduced = angle;
        scaled = reduced * gInvPi;
        if (scaled >= 0.0) {
            quadrant = (s32) (scaled + 0.5);
        } else {
            quadrant = (s32) (scaled - 0.5);
        }
        quadrantF = (f64) quadrant;
        reduced = reduced - (quadrantF * gPiHi);
        reduced = reduced - (quadrantF * gPiLo);
        reducedSq = reduced * reduced;
        poly = (((((*(f64 *)((s8 *)&gSinPolyCoeffs + 0x20)) * reducedSq + *(f64 *)((s8 *)&gSinPolyCoeffs + 0x18)) * reducedSq + *(f64 *)((s8 *)&gSinPolyCoeffs + 0x10)) * reducedSq) + *(f64 *)((s8 *)&gSinPolyCoeffs + 8));
        if (!(quadrant & 1)) {
            return (f32) ((reduced * reducedSq * poly) + reduced);
        }
        return -(f32) ((reduced * reducedSq * poly) + reduced);
    }
    if (angle != angle) {
        return sSinNanFallbackF32;
    }
    return 0.0f;
}
