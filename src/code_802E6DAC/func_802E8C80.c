#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjAllocId();
s32 copy_matrix();
s32 debugPrintf();
s32 mtxGetPosAndAngles();
s32 mtxRotateAxis(void *, f32, s32);
extern char D_803281B4[];
extern char D_803281C8[];
extern char D_803281E8[];

/* Initializes a projectile from a source matrix: copies its transform into the projectile's matrices, clears motion and colour fields, and allocates a dobj for kind 3. */ void func_802E8C80(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 unusedPos;
    s32 sp48;
    s32 sp44;
    f32 sp40;
    s32 kind;
    void *mtx;

    mtx = arg0 + 0xC;
    *(s16 *)(arg0 + 0x80) = arg8;
    copy_matrix(mtx, arg1);
    mtxGetPosAndAngles(mtx, &unusedPos, &unusedPos, &unusedPos, &sp48, &sp44, &sp40);
    mtxRotateAxis(mtx, -sp40, 0x79);
    copy_matrix(arg0 + 0x88, mtx);
    copy_matrix(arg0 + 0xC8, mtx);
    *(f32 *)(arg0 + 0x84) = arg2;
    *(f32 *)(arg0 + 0x54) = arg3;
    *(f32 *)(arg0 + 0x50) = arg4;
    *(f32 *)(arg0 + 0x5C) = 0.0f;
    *(f32 *)(arg0 + 0x10C) = 0.0f;
    *(f32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x4C) = arg6;
    *(s32 *)(arg0 + 0x60) = arg7;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    *(s32 *)(arg0 + 0x11C) = 0;
    *(s32 *)(arg0 + 0x120) = 0xFF;
    *(s32 *)(arg0 + 0x124) = 0xFF;
    *(s32 *)(arg0 + 0x128) = 0xFF;
    *(f32 *)(arg0 + 0x110) = 0.5f;
    kind = *(s16 *)(arg0 + 0x80);
    if (kind == 3) {
        kind = uvDobjAllocId();
        *(s32 *)(arg0 + 4) = kind;
        if (kind == 0xFFFF) {
            debugPrintf(D_803281B4, D_803281C8, D_803281E8, 0xB7);
        }
    }
}
