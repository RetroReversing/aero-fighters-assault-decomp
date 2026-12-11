#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef f32 MtxF[4][4];
void copy_matrix(MtxF *dst, MtxF *src);
void func_802297A8(MtxF *dst, MtxF *a, MtxF *b);
void func_80231A24(char *, ...);
extern s32 gCurEntityIndex;
extern char sDbMstackPushFullFmt[];
extern MtxF *gEntityMatrixArray;
extern u16 gEntityCount;
void func_80228D0C(MtxF *m) {
    MtxF *p;

    gCurEntityIndex++;
    if (gCurEntityIndex >= gEntityCount) {
        func_80231A24(sDbMstackPushFullFmt);
    } else if (gCurEntityIndex == 0) {
        copy_matrix((MtxF *)((s32)gEntityMatrixArray + (gCurEntityIndex << 6)), m);
    } else {
        p = (MtxF *)((s32)gEntityMatrixArray + (gCurEntityIndex << 6));
        func_802297A8(p, p - 1, m);
    }
}

