#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *arg0, s32 arg1);
void mtxGetPosAndAngles(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6);
void mtxRotateAxis(void *arg0, f32 arg1, s32 arg2);

/* Initializes an object from a source matrix: copies its transform, clears motion fields, and sets the object's 0..255 colour/alpha channels. */ /* Initializes an object from a source matrix: copies its transform, clears motion fields, and sets the object's 0..255 colour/alpha channels. */ void func_8029F568(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7) {
    f32 unusedPos;
    f32 yaw;
    f32 pitch;
    f32 sp38;
    f32 k_255p0;

    copy_matrix((arg0 + 0xC), arg1);
    mtxGetPosAndAngles((arg0 + 0xC), &unusedPos, &unusedPos, &unusedPos, &yaw, &pitch, &sp38);
    mtxRotateAxis((arg0 + 0xC), -sp38, 0x79);
    *(f32 *)(arg0 + 0x19C) = arg2;
    *(f32 *)(arg0 + 0x54) = arg3;
    *(f32 *)(arg0 + 0x50) = arg4;
    *(f32 *)(arg0 + 0x5C) = 0.0f;
    *(f32 *)(arg0 + 0x1A4) = 0.0f;
    *(f32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x4C) = arg6;
    *(s32 *)(arg0 + 0x60) = arg7;
    ((void (*)(void *, f32))(*(void **)((s8 *)*(void **)(arg0 + 0x130) + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x130) + 0x18) + 0x80, 0.0f);
    ((void (*)(void *, s32))(*(void **)((s8 *)*(void **)(arg0 + 0x130) + 0x54)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x130) + 0x50) + 0x80, 0x40200000);
    k_255p0 = 255.0f;
    *(s16 *)(arg0 + 0x160) = (s16)(1.0f * k_255p0);
    *(s16 *)(arg0 + 0x166) = (s16)(1.0f * k_255p0);
    *(s16 *)(arg0 + 0xF6) = (s16)(1.0f * k_255p0);
    *(s16 *)(arg0 + 0xF8) = (s16)(1.0f * k_255p0);
    *(s16 *)(arg0 + 0xFC) = (s16)(1.0f * k_255p0);
    *(s16 *)(arg0 + 0x162) = (s16)(0.0f * k_255p0);
    *(s16 *)(arg0 + 0x164) = (s16)(0.0f * k_255p0);
    *(s16 *)(arg0 + 0xFA) = (s16)(0.0f * k_255p0);
    *(s16 *)(arg0 + 0x10A) = 1;
}
