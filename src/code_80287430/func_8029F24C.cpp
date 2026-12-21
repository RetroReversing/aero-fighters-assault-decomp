#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void math_mtx4Identity(float *);

/* Advances the object's time and each active slot entry: moves the slot along its velocity with a gravity drop, copies its matrix and marks it dirty. Returns 1 while the object is active. */ s32 func_8029F24C(u8 *obj, s32 arg1, f32 dt) {
    f32 mtx[16];
    s32 i;
    u8 *entry;
    u8 *vec;
    f32 fallTime;

    math_mtx4Identity(mtx);
    *(f32 *)(obj + 0x1388) += dt;
    for (i = 0, entry = obj; i < 10; i++, entry += 0x1DC) {
        if (*(s16 *)(entry + 0x68) < 0) {
            continue;
        }
        vec = obj + i * 0xC;
        *(f32 *)(vec + 0x1310) = *(f32 *)(vec + 0x1298) + *(f32 *)(vec + 0x1310);
        *(f32 *)(vec + 0x1314) = *(f32 *)(vec + 0x129C) + *(f32 *)(vec + 0x1314);
        *(f32 *)(vec + 0x1318) = *(f32 *)(vec + 0x12A0) + *(f32 *)(vec + 0x1318);
        mtx[12] = *(f32 *)(vec + 0x1310);
        mtx[13] = *(f32 *)(vec + 0x1314);
        fallTime = *(f32 *)(obj + 0x1388);
        mtx[14] = *(f32 *)(vec + 0x1318) - (2.0f * *(f32 *)(obj + 0x138C) * fallTime * fallTime);
        copy_matrix(entry + 4, mtx);
        *(s8 *)(entry + 0xAC) = 1;
    }
    if (*(s16 *)(obj + 0x68) < 0) {
        return 0;
    }
    return 1;
}

