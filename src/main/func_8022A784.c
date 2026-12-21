#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Writes a 4x4 f32 perspective frustum matrix (glFrustum layout) into mtx from the left/right/bottom/top/near/far planes. */ void func_8022A784(void *mtx, f32 left, f32 right, f32 bottom, f32 top, f32 nearDist, f32 farDist) {
    f32 twoNear;
    f32 width;
    f32 height;
    f32 depth;

    twoNear = 2.0f * nearDist;
    width = right - left;
    height = top - bottom;
    depth = farDist - nearDist;
    *(f32 *)((char *)mtx + 0x0) = twoNear / width;
    *(f32 *)((char *)mtx + 0x14) = twoNear / height;
    *(f32 *)((char *)mtx + 0x20) = (right + left) / width;
    *(f32 *)((char *)mtx + 0x24) = (top + bottom) / height;
    *(f32 *)((char *)mtx + 0x28) = -(farDist + nearDist) / depth;
    *(f32 *)((char *)mtx + 0x2C) = -1.0f;
    *(f32 *)((char *)mtx + 0x38) = -(twoNear * farDist) / depth;
    *(f32 *)((char *)mtx + 0x3C) = 0.0f;
    *(f32 *)((char *)mtx + 0x34) = 0.0f;
    *(f32 *)((char *)mtx + 0x30) = 0.0f;
    *(f32 *)((char *)mtx + 0x1C) = 0.0f;
    *(f32 *)((char *)mtx + 0x18) = 0.0f;
    *(f32 *)((char *)mtx + 0x10) = 0.0f;
    *(f32 *)((char *)mtx + 0xC) = 0.0f;
    *(f32 *)((char *)mtx + 0x8) = 0.0f;
    *(f32 *)((char *)mtx + 0x4) = 0.0f;
}

