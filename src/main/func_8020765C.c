#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 sMinSearchInitial;

/* Returns the index (0-3) of the candidate with the smallest distance at +8 that also beats sMinSearchInitial; returns 0 when none does. */
s32 func_8020765C(void *first, void *second, void *third, void *fourth)
{
    f32 dist1;
    f32 dist2;
    f32 dist3;
    f32 bestDist;
    s32 bestIndex;
    f32 dist4;

    bestDist = sMinSearchInitial;
    dist1 = *(f32 *)((s8 *)first + 8);
    bestIndex = 0;
    if (dist1 < bestDist) {
        bestDist = dist1;
    }
    dist2 = *(f32 *)((s8 *)second + 8);
    if (dist2 < bestDist) {
        bestDist = dist2;
        bestIndex = 1;
    }
    dist3 = *(f32 *)((s8 *)third + 8);
    if (dist3 < bestDist) {
        bestDist = dist3;
        bestIndex = 2;
    }
    dist4 = *(f32 *)((s8 *)fourth + 8);
    if (dist4 < bestDist) {
        bestIndex = 3;
    }
    return bestIndex;
}
