#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 getEntityPartMatrix(s32, s32, f32 *);

/* Refreshes the sub-object at +0x27C, then places the entity part at +0x280 at offset (x, y, z + 3.0) using an identity matrix. */
void func_802D9BF4(u8 *obj, f32 x, f32 y, f32 z) {
    f32 mtx[16];
    void *sub;
    void *__repair_home0 = &obj;

    sub = *(void **)(obj + 0x27C);
    ((void (*)(void *))(*(s32 **)((s8 *)sub + 0x94)))(((s8 *)*(s16 *)((s8 *)sub + 0x90)) + (s32)obj + 0x1A4);
    math_mtx4Identity(mtx);
    mtx[12] = x;
    mtx[13] = y;
    mtx[14] = z + 3.0f;
    getEntityPartMatrix(*(s32 *)(obj + 0x280), 0, mtx);
}
