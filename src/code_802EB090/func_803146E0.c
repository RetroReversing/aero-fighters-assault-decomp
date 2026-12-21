#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 getEntityPartMatrix(s32, s32, f32 *);
void getAimAnglesToPoint(s32, f32, f32, f32, f32 *, s32 *);
void mtxRotateAxis(f32 *, f32, s32);
extern f32 D_803472D0;

/* Rebuilds an object part's matrix so it points at its aim target: aims at the part's translation, then rotates about axis 0x7A by the aim angle plus pi. */ void func_803146E0(u8 *obj) {
    f32 mtx[16];
    f32 aimVec[4];
    s32 unusedAngle;
    void *partOps;

    partOps = *(void **)(obj + 0x27C);
    ((void (*)(u8 *, f32 *, u8 *))(*(s32 *)((s8 *)partOps + 0x14)))(obj + *(s16 *)((s8 *)partOps + 0x10) + 0x1A4, mtx, obj);
    aimVec[3] = mtx[12];
    aimVec[2] = mtx[13];
    aimVec[1] = mtx[14];
    getAimAnglesToPoint(0, mtx[12], mtx[13], mtx[14], aimVec, &unusedAngle);
    math_mtx4Identity(mtx);
    mtx[12] = aimVec[3];
    mtx[13] = aimVec[2];
    mtx[14] = aimVec[1];
    mtxRotateAxis(mtx, aimVec[0] + D_803472D0, 0x7A);
    getEntityPartMatrix(*(s32 *)(obj + 4), 0, mtx);
}

