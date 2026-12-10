#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, f32 *);

void func_80228F38(f32 *arg0, s64 arg2) {
    s16 *src;
    f32 *var_v0;
    f32 sp18[16];

    src = (s16 *)&arg2;
    var_v0 = arg0;
    if (arg0 == (f32 *)&arg2) {
        var_v0 = sp18;
    }
    var_v0[0] = (f32)((src[0] << 16) | (src[16] & 0xFFFF)) / 65536.0f;
    var_v0[1] = (f32)((src[1] << 16) | (src[17] & 0xFFFF)) / 65536.0f;
    var_v0[2] = (f32)((src[2] << 16) | (src[18] & 0xFFFF)) / 65536.0f;
    var_v0[3] = (f32)((src[3] << 16) | (src[19] & 0xFFFF)) / 65536.0f;
    var_v0[4] = (f32)((src[4] << 16) | (src[20] & 0xFFFF)) / 65536.0f;
    var_v0[5] = (f32)((src[5] << 16) | (src[21] & 0xFFFF)) / 65536.0f;
    var_v0[6] = (f32)((src[6] << 16) | (src[22] & 0xFFFF)) / 65536.0f;
    var_v0[7] = (f32)((src[7] << 16) | (src[23] & 0xFFFF)) / 65536.0f;
    var_v0[8] = (f32)((src[8] << 16) | (src[24] & 0xFFFF)) / 65536.0f;
    var_v0[9] = (f32)((src[9] << 16) | (src[25] & 0xFFFF)) / 65536.0f;
    var_v0[10] = (f32)((src[10] << 16) | (src[26] & 0xFFFF)) / 65536.0f;
    var_v0[11] = (f32)((src[11] << 16) | (src[27] & 0xFFFF)) / 65536.0f;
    var_v0[12] = (f32)((src[12] << 16) | (src[28] & 0xFFFF)) / 65536.0f;
    var_v0[13] = (f32)((src[13] << 16) | (src[29] & 0xFFFF)) / 65536.0f;
    var_v0[14] = (f32)((src[14] << 16) | (src[30] & 0xFFFF)) / 65536.0f;
    var_v0[15] = (f32)((src[15] << 16) | (src[31] & 0xFFFF)) / 65536.0f;
    if (var_v0 == (f32 *)&arg2) {
        copy_matrix(arg0, sp18);
    }
}

