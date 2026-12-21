#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 f[16]; } Blk;
void submitDrawItem(Blk);
s32 mtxCopy(void *, s32);
s32 mtxToFixedPoint(void *, void *);
s32 math_mtx4Mult(void *, void *, void *);
extern s32 gViewMatrix[];
extern s32 gModelMatrix[];

/* Stores mtx as the model matrix, multiplies it by the view matrix, converts the result to the RSP fixed-point layout and submits it as a draw item. */ void func_80221B2C(s32 mtx)
{
    Blk modelViewMtx;
    Blk fixedMtx;

    mtxCopy(gModelMatrix, mtx);
    math_mtx4Mult(&modelViewMtx, gModelMatrix, gViewMatrix);
    mtxToFixedPoint(&fixedMtx, &modelViewMtx);
    submitDrawItem(fixedMtx);
}

