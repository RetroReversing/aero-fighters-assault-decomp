s32 func_803039A0(s32, f32, f32);
s32 func_80303A74(s32, f32);
s32 func_803096C0(f32, f32);
extern f32 D_80345C68;

s32 func_803040B0(u8 *arg0, f32 arg1, f32 arg2) {
    s32 temp_v0;
    s32 *temp_v0_2;
    f32 temp;

    temp_v0 = arg0[0x1404];
    if (temp_v0 == 2) {
        func_803039A0((s32)arg2, arg1, arg2);
    } else if (temp_v0 == 1) {
        func_80303A74((s32)arg2, arg1);
    } else if (temp_v0 == 0) {
        if (arg0[0xE2B] != 0) {
            func_803096C0(arg1, arg1);
            temp_v0_2 = *(s32 **)(arg0 + 0x14);
            temp = *(f32 *)((u8 *)temp_v0_2 + 0x32AC);
            *(f32 *)((u8 *)temp_v0_2 + 0x6D0 + 0x170) = temp - arg1;
            arg0[0x1404] = 2;
            *(s16 *)(arg0 + 0x140C) = 10;
            *(f32 *)(arg0 + 0x1408) = 0.0f;
        } else if (D_80345C68 < arg1) {
            arg0[0x1404] = 1;
            *(s16 *)(arg0 + 0x140C) = 1;
            *(f32 *)(arg0 + 0x1408) = 0.0f;
        }
    }
    return 1;
}
