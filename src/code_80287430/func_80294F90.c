#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
s32 allocEntityId(void);
s32 spawnEffectObj(u8 *, s32, s32, f32);
void debugPrintf(void *, void *, void *, s32);
extern u8 D_80323FE4[];
extern u8 D_80323FF8[];
extern u8 D_80324018[];
extern u8 *sGameState;

/* Sets up an object's transform and fields from a source matrix, then allocates its display object (type 1 loads via spawnEffectObj, type 2 via allocEntityId). */ void func_80294F90(u8 *obj, void *srcMatrix, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 objType) {
    *(s16 *)((obj + 0xC) + 0x74) = (s16) objType;
    mtxCopy(obj + 0xC, srcMatrix);
    mtxCopy(obj + 0x88, obj + 0xC);
    *(f32 *)(obj + 0x84) = arg2;
    *(f32 *)(obj + 0x54) = arg3;
    *(f32 *)(obj + 0x50) = arg4;
    *(f32 *)(obj + 0x5C) = 0.0f;
    *(f32 *)(obj + 0x58) = arg5;
    *(s32 *)(obj + 0x4C) = arg6;
    *(s32 *)(obj + 0x60) = arg7;
    *(f32 *)(obj + 0xC8) = 1.0f;
    switch (*(s16 *)(obj + 0x80)) {
    case 1:
        *(s32 *)(obj + 0xF0) = spawnEffectObj(sGameState, (s32)(obj + 0xC), 0, *(f32 *)(obj + 0x58));
        if (*(s32 *)(obj + 0xF0) != 0) {
            *(s32 *)(obj + 4) = 1;
            return;
        }
        *(s32 *)(obj + 4) = 0xFFFF;
        break;
    case 2:
        *(s32 *)(obj + 4) = allocEntityId();
        if (*(s32 *)(obj + 4) == 0xFFFF) {
            debugPrintf(D_80323FE4, D_80323FF8, D_80324018, 0x8D);
        }
        break;
    }
}

