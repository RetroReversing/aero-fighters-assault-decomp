#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, f32 *);

/* Converts a 4x4 fixed-point (16.16) matrix stored as 32 s16 halves into a float matrix, writing to dst; when dst is the source itself the result is copied back. */ void func_80228F38(f32 *dst, s64 fixedIn) {
    s16 *fixedHalves;
    f32 *out;
    f32 tmp[16];

    fixedHalves = (s16 *)&fixedIn;
    out = dst;
    if (dst == (f32 *)&fixedIn) {
        out = tmp;
    }
    out[0] = (f32)((fixedHalves[0] << 16) | (fixedHalves[16] & 0xFFFF)) / 65536.0f;
    out[1] = (f32)((fixedHalves[1] << 16) | (fixedHalves[17] & 0xFFFF)) / 65536.0f;
    out[2] = (f32)((fixedHalves[2] << 16) | (fixedHalves[18] & 0xFFFF)) / 65536.0f;
    out[3] = (f32)((fixedHalves[3] << 16) | (fixedHalves[19] & 0xFFFF)) / 65536.0f;
    out[4] = (f32)((fixedHalves[4] << 16) | (fixedHalves[20] & 0xFFFF)) / 65536.0f;
    out[5] = (f32)((fixedHalves[5] << 16) | (fixedHalves[21] & 0xFFFF)) / 65536.0f;
    out[6] = (f32)((fixedHalves[6] << 16) | (fixedHalves[22] & 0xFFFF)) / 65536.0f;
    out[7] = (f32)((fixedHalves[7] << 16) | (fixedHalves[23] & 0xFFFF)) / 65536.0f;
    out[8] = (f32)((fixedHalves[8] << 16) | (fixedHalves[24] & 0xFFFF)) / 65536.0f;
    out[9] = (f32)((fixedHalves[9] << 16) | (fixedHalves[25] & 0xFFFF)) / 65536.0f;
    out[10] = (f32)((fixedHalves[10] << 16) | (fixedHalves[26] & 0xFFFF)) / 65536.0f;
    out[11] = (f32)((fixedHalves[11] << 16) | (fixedHalves[27] & 0xFFFF)) / 65536.0f;
    out[12] = (f32)((fixedHalves[12] << 16) | (fixedHalves[28] & 0xFFFF)) / 65536.0f;
    out[13] = (f32)((fixedHalves[13] << 16) | (fixedHalves[29] & 0xFFFF)) / 65536.0f;
    out[14] = (f32)((fixedHalves[14] << 16) | (fixedHalves[30] & 0xFFFF)) / 65536.0f;
    out[15] = (f32)((fixedHalves[15] << 16) | (fixedHalves[31] & 0xFFFF)) / 65536.0f;
    if (out == (f32 *)&fixedIn) {
        copy_matrix(dst, tmp);
    }
}

