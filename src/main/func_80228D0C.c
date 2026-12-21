#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef f32 MtxF[4][4];
void mtxCopy(MtxF *dst, MtxF *src);
void math_mtx4Mult(MtxF *dst, MtxF *a, MtxF *b);
void debugPrintf(char *, ...);
extern s32 gMstackDepth;
extern char sDbMstackPushFullFmt[];
extern MtxF *gEntityMatrixArray;
extern u16 gEntityCount;

/* Pushes a matrix onto the entity matrix stack: the first push copies it, later pushes multiply it onto the previous top. Reports overflow when the stack is full. */
void func_80228D0C(MtxF *mtx) {
    MtxF *top;

    gMstackDepth++;
    if (gMstackDepth >= gEntityCount) {
        debugPrintf(sDbMstackPushFullFmt);
    } else if (gMstackDepth == 0) {
        mtxCopy((MtxF *)((s32)gEntityMatrixArray + (gMstackDepth << 6)), mtx);
    } else {
        top = (MtxF *)((s32)gEntityMatrixArray + (gMstackDepth << 6));
        math_mtx4Mult(top, top - 1, mtx);
    }
}

