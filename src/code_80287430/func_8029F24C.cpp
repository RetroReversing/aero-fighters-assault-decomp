#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void math_mtx4Identity(float *);

s32 func_8029F24C(u8 *arg0, s32 arg1, f32 arg2) {
    f32 sp58[16];
    s32 i;
    u8 *p;
    u8 *v;
    f32 t;

    math_mtx4Identity(sp58);
    *(f32 *)(arg0 + 0x1388) += arg2;
    for (i = 0, p = arg0; i < 10; i++, p += 0x1DC) {
        if (*(s16 *)(p + 0x68) < 0) {
            continue;
        }
        v = arg0 + i * 0xC;
        *(f32 *)(v + 0x1310) = *(f32 *)(v + 0x1298) + *(f32 *)(v + 0x1310);
        *(f32 *)(v + 0x1314) = *(f32 *)(v + 0x129C) + *(f32 *)(v + 0x1314);
        *(f32 *)(v + 0x1318) = *(f32 *)(v + 0x12A0) + *(f32 *)(v + 0x1318);
        sp58[12] = *(f32 *)(v + 0x1310);
        sp58[13] = *(f32 *)(v + 0x1314);
        t = *(f32 *)(arg0 + 0x1388);
        sp58[14] = *(f32 *)(v + 0x1318) - (2.0f * *(f32 *)(arg0 + 0x138C) * t * t);
        copy_matrix(p + 4, sp58);
        *(s8 *)(p + 0xAC) = 1;
    }
    if (*(s16 *)(arg0 + 0x68) < 0) {
        return 0;
    }
    return 1;
}

