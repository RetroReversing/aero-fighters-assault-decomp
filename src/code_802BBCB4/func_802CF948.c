#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void vec3Cross(void *, void *, void *);
s32 vec3Normalize(void *, void *);

/* Builds an orthonormal basis from the forward vector at +0x10 (world up is +Z) and writes the right and up axes into the matrix. */ void func_802CF948(void *mtx) {
    f32 right[3];
    f32 forward[3];
    f32 up[3];
    f32 worldUp[3];

    forward[0] = *(f32 *)((s8 *)mtx + 0x10);
    forward[1] = *(f32 *)((s8 *)mtx + 0x14);
    forward[2] = *(f32 *)((s8 *)mtx + 0x18);
    worldUp[0] = 0.0f;
    worldUp[1] = 0.0f;
    worldUp[2] = 1.0f;
    vec3Cross(right, forward, worldUp);
    vec3Normalize(right, right);
    vec3Cross(up, right, forward);
    *(f32 *)((s8 *)mtx + 0) = right[0];
    *(f32 *)((s8 *)mtx + 4) = right[1];
    *(f32 *)((s8 *)mtx + 8) = right[2];
    *(f32 *)((s8 *)mtx + 0x20) = up[0];
    *(f32 *)((s8 *)mtx + 0x24) = up[1];
    *(f32 *)((s8 *)mtx + 0x28) = up[2];
}
