#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 getEntityPartMatrix(s32, s32, void *);     /* extern */

/* Builds four copies of baseMtx offset to the corners of a 10x10 area (x and z at plus or minus 5) and applies each to one of the four part entities in partIds. */ void func_802979B0(void *partIds, void *baseMtx) {
    f32 mtxBackLeft[16];
    f32 mtxBackRight[16];
    f32 mtxFrontLeft[16];
    f32 mtxFrontRight[16];

    copy_matrix(mtxBackLeft, baseMtx);
    copy_matrix(mtxBackRight, baseMtx);
    copy_matrix(mtxFrontLeft, baseMtx);
    copy_matrix(mtxFrontRight, baseMtx);
    mtxTranslateBy(mtxBackLeft, -5.0f, 0.0f, -5.0f);
    mtxTranslateBy(mtxBackRight, 5.0f, 0.0f, -5.0f);
    mtxTranslateBy(mtxFrontLeft, -5.0f, 0.0f, 5.0f);
    mtxTranslateBy(mtxFrontRight, 5.0f, 0.0f, 5.0f);
    getEntityPartMatrix(*(s32 *)((s8 *)partIds + 0), 0, mtxBackLeft);
    getEntityPartMatrix(*(s32 *)((s8 *)partIds + 4), 0, mtxBackRight);
    getEntityPartMatrix(*(s32 *)((s8 *)partIds + 8), 0, mtxFrontLeft);
    getEntityPartMatrix(*(s32 *)((s8 *)partIds + 0xC), 0, mtxFrontRight);
}

