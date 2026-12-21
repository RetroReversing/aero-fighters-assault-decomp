#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 randomFloat();
void mtxSetFromPosAngles(f32, f32, s32, s32, f32, f32, void *);
extern f32 D_80343284;
extern f32 D_80343288;
extern f32 D_8034328C;

/* Adds randomly signed offsets to the object's angle fields (+0xF4, +0x24, +0x28), then rebuilds its transform matrix at +0x2C. */ void func_802D645C(u8 *obj, f32 jitter) {
    f32 stepXCopy;
    f32 stepY;
    f32 stepX;
    f32 stepZ;

    
    if (randomFloat() > 0.5f) {
        jitter *= -1.0f;
    }
    stepX = jitter * D_80343284;
    *(f32 *)(obj + 0xF4) = *(f32 *)(obj + 0xF4) + stepX;
    stepXCopy = stepX;
    stepY = stepX;
    if (randomFloat() > 0.5f) {
        jitter *= -1.0f;
        stepY = jitter * D_80343288;
    }
    *(f32 *)(obj + 0x24) = *(f32 *)(obj + 0x24) + stepY;
    if (randomFloat() > 0.5f) {
        jitter *= -1.0f;
    }
    *(f32 *)(obj + 0x28) = *(f32 *)(obj + 0x28) + (jitter * D_8034328C);
    mtxSetFromPosAngles(*(f32 *)(obj + 0x5C), *(f32 *)(obj + 0x60), *(s32 *)(obj + 0x64), *(s32 *)(obj + 0x20), *(f32 *)(obj + 0x24), *(f32 *)(obj + 0x28), obj + 0x2C);
}
