s32 func_803039A0(void *, f32);
s32 func_80303A74(void *, f32);
s32 func_803096C0(f32, f32);
extern f32 D_80345C68;

s32 func_803040B0(void *arg0, f32 arg1, f32 arg2) {
    u8 temp_v0;
    u8 *temp_v0_2;

    do { temp_v0 = *(u8 *)((s8 *)arg0 + 0x1404); } while (0);
    if (temp_v0 == 2) {
        func_803039A0(arg0, arg1);
    } else if (temp_v0 == 1) {
        func_80303A74(arg0, arg2);
    } else if (temp_v0 == 0) {
        if (*(u8 *)((s8 *)arg0 + 0xE2B) != 0) {
            f32 temp;
            func_803096C0(arg1, arg1);
            temp_v0_2 = *(u8 **)((s8 *)arg0 + 0x14);
            temp = *(f32 *)(temp_v0_2 + 0x32AC);
            *(f32 *)(temp_v0_2 + 0x6D0 + 0x170) = temp - arg1;
            *(u8 *)((s8 *)arg0 + 0x1404) = 2;
            *(s16 *)((s8 *)arg0 + 0x140C) = 0xA;
            *(f32 *)((s8 *)arg0 + 0x1408) = 0.0f;
        } else if (D_80345C68 < arg1) {
            *(u8 *)((s8 *)arg0 + 0x1404) = 1;
            *(s16 *)((s8 *)arg0 + 0x140C) = 1;
            *(f32 *)((s8 *)arg0 + 0x1408) = 0.0f;
        }
    }
    return 1;
}
