#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 getEntityPartMatrix();

void func_802D2800(s8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)(arg0 + 0x5C) = arg1;
    *(f32 *)(arg0 + 0x60) = arg2;
    *(f32 *)(arg0 + 0x64) = arg3;
    getEntityPartMatrix(*(s32 *)arg0, 0, arg0 + 0x2C, arg0);
}
