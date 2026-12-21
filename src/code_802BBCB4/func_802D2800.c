#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 getEntityPartMatrix();

/* Stores a part's offset (+0x5C..+0x64) and rebuilds its transform matrix from its owning entity. */ void func_802D2800(s8 *part, f32 offX, f32 offY, f32 offZ) {
    *(f32 *)(part + 0x5C) = offX;
    *(f32 *)(part + 0x60) = offY;
    *(f32 *)(part + 0x64) = offZ;
    getEntityPartMatrix(*(s32 *)part, 0, part + 0x2C, part);
}
