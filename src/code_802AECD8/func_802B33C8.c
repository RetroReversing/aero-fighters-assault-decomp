#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, s32);

/* Resets two attached parts through their vtable setter, then copies mtx into the object's two matrix slots and sets their dirty flags. */ void func_802B33C8(s8 *obj, s32 mtx) {
    void *partA;
    void *partB;

    partA = *(void **)(obj + 0xB0);
    (*(void (**)(void *, f32))((s8 *)partA + 0x1C))(obj + *(s16 *)((s8 *)partA + 0x18), 0.0f);
    partB = *(void **)(obj + 0x1A0);
    (*(void (**)(void *, f32))((s8 *)partB + 0x1C))(obj + *(s16 *)((s8 *)partB + 0x18) + 0xF0, 0.0f);
    mtxCopy(obj + 4, mtx);
    *(s8 *)(obj + 0xAC) = 1;
    mtxCopy(obj + 0xF4, mtx);
    *(s8 *)(obj + 0x19C) = 1;
}
