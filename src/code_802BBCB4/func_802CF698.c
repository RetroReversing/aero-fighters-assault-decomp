#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 mtxGetPosAndAngles(s32, s32 *, s32 *, s32 *, f32 *, f32 *, s32 *); /* extern */
f32 angleDelta(f32, f32);                        /* extern */
f32 getPlanarAngleBetween(s32, s32);                        /* extern */
f32 getVertAngleBetween(s32, s32);                        /* extern */
f32 f32Sqrt(f32);                        /* extern */

/* Computes the yaw/pitch angular distance between two objects' matrices
   (square root of the summed squared angle deltas). The value is not
   returned, so in this build the result is discarded. */
void func_802CF698(s32 fromMtx, s32 toMtx) {
    f32 yaw;
    f32 pitch;
    unsigned long unusedPos;
    f32 yawDelta;
    f32 pitchDelta;
    f32 planarAngle;
    f32 vertAngle;

    mtxGetPosAndAngles(fromMtx, &unusedPos, &unusedPos, &unusedPos, &yaw, &pitch, &unusedPos);
    planarAngle = getPlanarAngleBetween(fromMtx, toMtx);
    vertAngle = getVertAngleBetween(fromMtx, toMtx);
    yawDelta = angleDelta(yaw, planarAngle);
    pitchDelta = angleDelta(-pitch, vertAngle);
    f32Sqrt((yawDelta * yawDelta) + (pitchDelta * pitchDelta));
}

