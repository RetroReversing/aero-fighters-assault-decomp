#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f64 gSinTaylorCoeffs;
extern f64 gInvPi;
extern f64 gPiHi;
extern f64 gPiLo;
extern f32 sSinNanFallbackF32;

f32 func_8022AA60(f32 arg0) {
    f64 t;
    f64 x;
    f64 y;
    f64 z;
    f64 p;
    s32 n;

    s32 bits = *(s32 *)&arg0;
    s32 sh = bits >> 0x16;
    n = sh & 0x1FF;
    if (n < 0xFF) {
        x = arg0;
        if (n >= 0xE6) {
            z = x * x;
            p = (((((*(f64 *)((s8 *)&gSinTaylorCoeffs + 0x20)) * z + *(f64 *)((s8 *)&gSinTaylorCoeffs + 0x18)) * z + *(f64 *)((s8 *)&gSinTaylorCoeffs + 0x10)) * z) + *(f64 *)((s8 *)&gSinTaylorCoeffs + 8));
            return (f32) ((x * z * p) + x);
        }
        return arg0;
    }
    if (n < 0x136) {
        x = arg0;
        t = x * gInvPi;
        if (t >= 0.0) {
            n = (s32) (t + 0.5);
        } else {
            n = (s32) (t - 0.5);
        }
        y = (f64) n;
        x = x - (y * gPiHi);
        x = x - (y * gPiLo);
        z = x * x;
        p = (((((*(f64 *)((s8 *)&gSinTaylorCoeffs + 0x20)) * z + *(f64 *)((s8 *)&gSinTaylorCoeffs + 0x18)) * z + *(f64 *)((s8 *)&gSinTaylorCoeffs + 0x10)) * z) + *(f64 *)((s8 *)&gSinTaylorCoeffs + 8));
        if (!(n & 1)) {
            return (f32) ((x * z * p) + x);
        }
        return -(f32) ((x * z * p) + x);
    }
    if (arg0 != arg0) {
        return sSinNanFallbackF32;
    }
    return 0.0f;
}
