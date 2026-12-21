#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 sSinNegate;
extern s16 sSinIndex;
extern f32 sSinFrac;
extern f32 sSinLo;
extern f32 sSinHi;
extern f32 sSinTable[];

/* Returns sin(angle) for radians by linear interpolation in sSinTable, reflecting the angle into the first half period and flipping the sign for odd half periods. */ f32 func_803003A4(f32 angle) {
    if (angle == 1.5707964f) {
        return 1.0f;
    }
    if (angle == 0.0f) {
        return 0.0f;
    }
    sSinNegate = 0;
    while (angle >= 3.1415927f) {
        angle -= 3.1415927f;
        sSinNegate = ~sSinNegate;
    }
    while (angle < 0.0f) {
        angle += 3.1415927f;
        sSinNegate = ~sSinNegate;
    }
    if (angle >= 1.5707964f) {
        angle = 3.1415927f - angle;
    }
    sSinFrac = angle * 10.185916f;
    sSinIndex = (s16) sSinFrac;
    sSinFrac -= (f32) sSinIndex;
    sSinLo = sSinTable[sSinIndex];
    sSinHi = sSinTable[sSinIndex + 1];
    if (sSinNegate != 0) {
        return -sSinLo + sSinFrac * (sSinLo - sSinHi);
    }
    return (f32) sSinLo + (f32) sSinFrac * (sSinHi - sSinLo);
}

