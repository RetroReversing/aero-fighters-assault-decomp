#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80342A24;
extern f32 D_80342A28;
extern f32 D_80342A2C;
extern f32 D_80342A30;

/* Returns the shortest signed rotation in radians from fromAngle to toAngle, with both angles wrapped into [-pi, pi]. */ f32 func_802CF450(f32 fromAngle, f32 toAngle) {
    f32 rawDiff;
    f32 diff;
    f32 wrap;
    f32 twoPi;

    if (3.1415927f < fromAngle) {
        do {
            fromAngle -= 6.2831855f;
        } while (3.1415927f < fromAngle);
    }
    twoPi = 6.2831855f;
    do { if (fromAngle < (-3.1415927f)) {
        do {
            fromAngle += twoPi;
        } while (fromAngle < (-3.1415927f));
    } } while (0);
    if (3.1415927f < toAngle) {
        do {
            toAngle -= twoPi;
        } while (3.1415927f < toAngle);
    }
    if (toAngle < (-3.1415927f)) {
        do {
            toAngle += twoPi;
        } while (toAngle < (-3.1415927f));
    }
    rawDiff = toAngle - fromAngle;
    diff = rawDiff;
    if (3.1415927f < rawDiff) {
        diff = rawDiff - twoPi;
    } else if (rawDiff < (-3.1415927f)) {
        diff = rawDiff + twoPi;
    }
    return diff;
}
