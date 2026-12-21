#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 getChanMatrix();
/* Gets channel chanIndex's matrix and returns its translation (position) row through outX, outY and outZ. */ void func_802CF03C(s32 chanIndex, f32 *outX, f32 *outY, f32 *outZ)
{
    f32 mtx[4][4];

    getChanMatrix(chanIndex, 1, mtx);
    *outX = mtx[3][0];
    *outY = mtx[3][1];
    *outZ = mtx[3][2];
}

