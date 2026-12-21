#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
s32 uvDobjAllocId(void);
s32 func_802AA268(u8 *, s32, s32, f32);
void debugPrintf(void *, void *, void *, s32);
extern u8 D_80323FE4[];
extern u8 D_80323FF8[];
extern u8 D_80324018[];
extern u8 *sGameState;

/* Sets up an object's transform and fields from a source matrix, then allocates its display object (type 1 loads via func_802AA268, type 2 via uvDobjAllocId). */ void func_80294F90(u8 *obj, void *srcMatrix, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 objType) {
    *(s16 *)((obj + 0xC) + 0x74) = (s16) objType;
    copy_matrix(obj + 0xC, srcMatrix);
    copy_matrix(obj + 0x88, obj + 0xC);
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
        *(s32 *)(obj + 0xF0) = func_802AA268(sGameState, (s32)(obj + 0xC), 0, *(f32 *)(obj + 0x58));
        if (*(s32 *)(obj + 0xF0) != 0) {
            *(s32 *)(obj + 4) = 1;
            return;
        }
        *(s32 *)(obj + 4) = 0xFFFF;
        break;
    case 2:
        *(s32 *)(obj + 4) = uvDobjAllocId();
        if (*(s32 *)(obj + 4) == 0xFFFF) {
            debugPrintf(D_80323FE4, D_80323FF8, D_80324018, 0x8D);
        }
        break;
    }
}

