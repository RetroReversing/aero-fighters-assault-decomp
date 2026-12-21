#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_8034111C;
extern f32 D_80341120;
extern f32 D_80341124;

/* Sets up the left and right pod pair: enables the pod, places them at x = +/-120, y 80, z 72, and writes their colour levels; each pod's sub-object is initialised through its vtable. */ void func_802B1F64(u8 *pod) {
    s32 *sub;
    s32 colorFull;
    s32 colorQuarter;
    s32 colorHigh;
    f32 maxColor;

    *(s8 *)(pod + 0x364) = 1;
    *(f32 *)(pod + 0x4A8) = 120.0f;
    *(f32 *)(pod + 0x4AC) = 80.0f;
    *(f32 *)(pod + 0x4B0) = 72.0f;
    sub = *(s32 **)(pod + 0x508);
    ((void (*)(void *, f32, void *))(*(s32 *)((s8 *)sub + 0x1C)))((s8 *)pod + *(s16 *)((s8 *)sub + 0x18) + 0x458, 0.0f, pod);
    maxColor = 255.0f;
    *(f32 *)(pod + 0x49C) = 70.0f;
    *(f32 *)(pod + 0x4A0) = 100.0f;
    *(f32 *)(pod + 0x4A4) = 60.0f;
    colorFull = (s32)((f32)1.0 * maxColor);
    *(s16 *)(pod + 0x4CE) = (s16)colorFull;
    *(s16 *)(pod + 0x4D0) = (s16)((s32)(0.75f * maxColor));
    colorQuarter = (s32)(0.25f * maxColor);
    colorHigh = (s32)(0.85f * maxColor);
    *(s16 *)(pod + 0x4D2) = (s16)colorQuarter;
    *(s16 *)(pod + 0x4D4) = (s16)colorHigh;
    *(s16 *)(pod + 0x4E2) = 1;
    *(f32 *)(pod + 0x4C4) = D_80341120;
    *(f32 *)(pod + 0x3B8) = -120.0f;
    *(f32 *)(pod + 0x3BC) = 80.0f;
    *(f32 *)(pod + 0x3C0) = 72.0f;
    sub = *(s32 **)(pod + 0x418);
    ((void (*)(void *, f32, void *, s32))(*(s32 *)((s8 *)sub + 0x1C)))((s8 *)pod + *(s16 *)((s8 *)sub + 0x18) + 0x368, 0.0f, pod, ((s32)(0.75f * maxColor)));
    *(s16 *)(pod + 0x3F2) = 1;
    *(s16 *)(pod + 0x3E0) = (s16)((s32)(0.75f * maxColor));
    *(s16 *)(pod + 0x3DE) = (s16)colorFull;
    *(s16 *)(pod + 0x3E2) = (s16)colorQuarter;
    *(s16 *)(pod + 0x3E4) = (s16)colorHigh;
    *(f32 *)(pod + 0x3AC) = 70.0f;
    *(f32 *)(pod + 0x3B0) = 100.0f;
    *(f32 *)(pod + 0x3B4) = 60.0f;
    *(f32 *)(pod + 0x3D4) = D_80341124;
}

