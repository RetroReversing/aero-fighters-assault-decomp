#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 getEntityPartMatrix(s32, s32, f32 *);
void getAimAnglesToPoint(s32, f32, f32, f32, f32 *, s32 *);
void mtxRotateAxis(f32 *, f32, s32);
extern f32 D_803472D0;

void func_803146E0(u8 *arg0) {
    f32 sp38[16];
    f32 sp28[4];
    s32 sp24;
    void *temp_v0;

    temp_v0 = *(void **)(arg0 + 0x27C);
    ((void (*)(u8 *, f32 *, u8 *))(*(s32 *)((s8 *)temp_v0 + 0x14)))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x10) + 0x1A4, sp38, arg0);
    sp28[3] = sp38[12];
    sp28[2] = sp38[13];
    sp28[1] = sp38[14];
    getAimAnglesToPoint(0, sp38[12], sp38[13], sp38[14], sp28, &sp24);
    math_mtx4Identity(sp38);
    sp38[12] = sp28[3];
    sp38[13] = sp28[2];
    sp38[14] = sp28[1];
    mtxRotateAxis(sp38, sp28[0] + D_803472D0, 0x7A);
    getEntityPartMatrix(*(s32 *)(arg0 + 4), 0, sp38);
}

