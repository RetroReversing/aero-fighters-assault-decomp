#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxGetPosAndAngles(void *, void *, void *, void *, void *, void *, void *);
void setObjRadius(void *, f32, f32, f32);
void math_mtx4Identity(float *);
void mtxRotateAxis(void *, s32, s32);

/* Builds the object's world transform from src's position and angles (matrix rotated 0x7A about the axis), stores it in obj, and sets the default 20.0 radius. */ void func_80320398(s8 *obj, void *src) {
    s32 pad;
    f32 pos[3];
    f32 mtx[12];
    s32 angles[4];
    void *sub;
    void *subB;

    math_mtx4Identity(mtx);
    pos[0] = *(f32 *)((s8 *)src + 0x30);
    pos[1] = *(f32 *)((s8 *)src + 0x34);
    pos[2] = *(f32 *)((s8 *)src + 0x38);
    mtxGetPosAndAngles(src, &angles[3], &angles[3], &angles[3], &angles[2], &angles[1], &angles[0]);
    mtxRotateAxis(mtx, angles[2], 0x7A);
    sub = *(void **)(obj + 0xB0);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)sub + 0x1C)))(obj + *(s16 *)((s8 *)sub + 0x18), 0.0f);
    subB = *(void **)(obj + 0x1A0);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)subB + 0x1C)))(obj + *(s16 *)((s8 *)subB + 0x18) + 0xF0, 0.0f);
    copy_matrix(obj + 4, mtx);
    *(s8 *)(obj + 0xAC) = 1;
    copy_matrix(obj + 0xF4, mtx);
    *(s8 *)(obj + 0x19C) = 1;
    setObjRadius(obj, 20.0f, 20.0f, 20.0f);
}

