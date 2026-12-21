#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Transforms the point (px, py, pz) by the 4x4 matrix m and writes the perspective-divided result to outX, outY and outZ. */
void func_802B44D0(f32 *m, f32 *outX, f32 *outY, f32 *outZ, f32 px, f32 py, f32 pz) {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    x = px * m[0] + py * m[4] + pz * m[8] + m[12];
    y = px * m[1] + py * m[5] + pz * m[9] + m[13];
    z = px * m[2] + py * m[6] + pz * m[10] + m[14];
    w = px * m[3] + py * m[7] + (&pz)[0] * m[11] + m[15];
    *outX = x / w;
    *outY = y / w;
    *outZ = z / w;
}

