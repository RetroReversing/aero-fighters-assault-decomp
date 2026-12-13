extern f32 D_8034111C;
extern f32 D_80341120;
extern f32 D_80341124;

void func_802B1F64(u8 *arg0) {
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 temp_ft2;
    s32 temp_ft5;
    s32 temp_ft2_2;
    s32 temp_ft5_2;
    f32 k255;

    k255 = 255.0f;
    temp_v0 = *(s32 **)(arg0 + 0x508);
    *(s8 *)(arg0 + 0x364) = 1;
    *(f32 *)(arg0 + 0x4A8) = 120.0f;
    *(f32 *)(arg0 + 0x4AC) = 80.0f;
    *(f32 *)(arg0 + 0x4B0) = 72.0f;
    ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)temp_v0 + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x18) + 0x458, 0, arg0);
    *(f32 *)(arg0 + 0x49C) = 70.0f;
    *(f32 *)(arg0 + 0x4A0) = 100.0f;
    *(f32 *)(arg0 + 0x4A4) = 60.0f;
    k255 = 255.0f;
    temp_v0_2 = *(s32 **)(arg0 + 0x418);
    temp_ft5 = (s32)(0.75f * k255);
    temp_ft2 = (s32)(k255 * 1.0f);
    *(s16 *)(arg0 + 0x4CE) = (s16)temp_ft2;
    temp_ft2_2 = (s32)(0.25f * k255);
    *(s16 *)(arg0 + 0x4D0) = (s16)temp_ft5;
    temp_ft5_2 = (s32)(0.85f * k255);
    *(s16 *)(arg0 + 0x4D2) = (s16)temp_ft2_2;
    *(s16 *)(arg0 + 0x4D4) = (s16)temp_ft5_2;
    *(s16 *)(arg0 + 0x4E2) = 1;
    *(f32 *)(arg0 + 0x4C4) = D_80341120;
    *(f32 *)(arg0 + 0x3B8) = -120.0f;
    *(f32 *)(arg0 + 0x3BC) = 80.0f;
    *(f32 *)(arg0 + 0x3C0) = 72.0f;
    ((void (*)(void *, s32, void *, s32))(*(s32 *)((s8 *)(*(s32 **)(arg0 + 0x418)) + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x18) + 0x368, 0, arg0, temp_ft5);
    *(s16 *)(arg0 + 0x3F2) = 1;
    *(s16 *)(arg0 + 0x3E0) = (s16)temp_ft5;
    *(s16 *)(arg0 + 0x3DE) = (s16)temp_ft2;
    *(s16 *)(arg0 + 0x3E2) = (s16)temp_ft2_2;
    *(s16 *)(arg0 + 0x3E4) = (s16)temp_ft5_2;
    *(f32 *)(arg0 + 0x3AC) = 70.0f;
    *(f32 *)(arg0 + 0x3B0) = 100.0f;
    *(f32 *)(arg0 + 0x3B4) = 60.0f;
    *(f32 *)(arg0 + 0x3D4) = D_80341124;
}
