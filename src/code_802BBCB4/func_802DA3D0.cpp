#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
s32 func_802141C8(s32, f32, f32, f32, f32, f32, f32, s32 *, f32 **, s32 *);
/* Probes a vertical line at (x, z) from height 200 through terrain and returns the ground height (200 minus the hit depth fraction, plus 3.5), or 0 when nothing is hit. */ f32 func_802DA3D0(s32 arg0, f32 x, f32 z) {
    s32 hitId;
    f32 *hitFracPtr;
    s32 hitData;
    s32 hit;
    f32 height;

    height = 0.0f;
    hit = func_802141C8(4, x, z, 200.0f, x, z, 10.0f, &hitId, &hitFracPtr, &hitData);
    if (hit) {
        height = 200.0f - 200.0f * *hitFracPtr + 3.5f;
    }
    return height;
}
#ifdef __cplusplus
}
#endif

