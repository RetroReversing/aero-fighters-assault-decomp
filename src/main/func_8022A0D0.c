#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);

/* Translates the 4x4 f32 matrix mtx in place by (x, y, z): the last column becomes mtx * (x, y, z, 1). */
void func_8022A0D0(f32 *mtx, f32 x, f32 y, f32 z)
{
    long long pad;
    f32 result[16];

    result[0] = mtx[0];
    if (1) {
        result[1] = mtx[1];
    }
    result[2] = mtx[2];
    result[3] = mtx[3];
    result[4] = mtx[4];
    result[5] = mtx[5];
    result[6] = mtx[6];
    result[7] = mtx[7];
    result[8] = mtx[8];
    result[9] = mtx[9];
    result[10] = mtx[10];
    result[11] = mtx[11];
    result[12] = x * mtx[0] + y * mtx[4] + z * mtx[8] + mtx[12];
    result[13] = x * mtx[1] + y * mtx[5] + z * mtx[9] + mtx[13];
    result[14] = x * mtx[2] + y * mtx[6] + z * mtx[10] + mtx[14];
    result[15] = x * mtx[3] + y * mtx[7] + z * mtx[11] + mtx[15];
    copy_matrix(mtx, result);
}

