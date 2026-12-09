void copy_matrix(void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802AFEF0(void *, void *, f32, f32, f32); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
void func_803096C0(f32); /* matched callee */
void *func_802AED6C(u8 *, s32);                 /* extern */
s32 func_802D0154(void *, f32, s32);     /* extern */
s32 func_8030888C(f32, void *, s32, s32, s32, s32, s32, f32, s32); /* extern */
extern u8 D_8033E6EC;
extern f32 D_80347AD0;
extern f32 D_80347AD4;
extern f32 D_80347AD8;

s32 func_80322BB0(u8 *arg0, f32 arg1, f32 arg2) {
    f32 spB4;
    f32 spB8;
    f32 spBC;
    u8 sp84[0x30];
    u8 sp44[0x40];
    u8 *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    u8 temp;

    *(f32 *)(arg0 + 0x1C) = *(f32 *)(arg0 + 0x1C) + arg2;
    if (*(u8 *)(arg0 + 0xC08) != 0) {
        temp_v0 = *(void **)(arg0 + 0x210);
        ((void (*)(f32, void *, void *))(*(s32 **)((s8 *)temp_v0 + 0x64)))(arg2, (s8 *)(*(s16 *)((s8 *)temp_v0 + 0x60)) + (s32)arg0 + 0x70, sp44);
        copy_matrix(sp84, sp44);
        func_802D0154(sp84, *(f32 *)(arg0 + 0x544C), 0x7A);
        func_8022A0D0(sp84, 0.0f, 500.0f, 200.0f);
        func_802AFEF0(*(void **)(arg0 + 0x14), arg0 + 0x70, spB4, spB8, spBC);
        *(f32 *)(arg0 + 0x544C) = *(f32 *)(arg0 + 0x544C) + D_80347AD0;
        if ((D_80347AD4 <= *(f32 *)(arg0 + 0x544C)) && (D_8033E6EC == 0)) {
            D_8033E6EC = 1;
            if (arg1 > 600.0f) {
                func_80302900((s32)((u8 *)*(void **)(arg0 + 0x14) + 0x8F4));
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                func_803029FC((s32)((u8 *)*(void **)(arg0 + 0x14) + 0x8F4));
            } else {
                func_80302900((s32)((u8 *)*(void **)(arg0 + 0x14) + 0x8F4));
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908((u8 *)*(void **)(arg0 + 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                func_803029FC((s32)((u8 *)*(void **)(arg0 + 0x14) + 0x8F4));
            }
        }
        if (*(u8 *)(arg0 + 0x5451) == 0) {
            *(u8 *)(arg0 + 0x5451) = 1;
            *(f32 *)(arg0 + 0x5454) = arg1;
            func_803096C0(arg1);
            temp_a0 = *(u8 **)(arg0 + 0x14);
            *(f32 *)(temp_a0 + 0x6D0 + 0x170) = *(f32 *)(temp_a0 + 0x32AC) - arg1;
            temp_a0 = *(u8 **)(arg0 + 0x14);
            if (*(f32 *)(temp_a0 + 0x32AC) < 3600.0f) {
                func_802AFFF8(temp_a0, *(f32 *)(temp_a0 + 0x32AC) + 60.0f);
            }
        } else if (((arg1 - *(f32 *)(arg0 + 0x5454)) >= 5.0f) && (*(u8 *)(arg0 + 0x5450) == 0)) {
            *(u8 *)(arg0 + 0x5450) = 1;
            func_8030888C(arg1, arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
    }
    if (*(u8 *)(arg0 + 0x5458) == 0) {
        temp_a0 = *(u8 **)(arg0 + 0x14);
        if (D_80347AD8 <= *(f32 *)(temp_a0 + 0x32A8)) {
            *(u8 *)(arg0 + 0x5458) = 1;
            func_802AFFF8(temp_a0, 3600.0f);
            temp_v0_2 = func_802AED6C(*(u8 **)(arg0 + 0x14), 1);
            *(s32 *)((s8 *)temp_v0_2 + 0x78) = *(s32 *)((s8 *)temp_v0_2 + 0x78) & ~4;
            *(s32 *)((s8 *)temp_v0_2 + 0x248) = *(s32 *)((s8 *)temp_v0_2 + 0x248) & ~4;
        }
    }
    return 1;
}
