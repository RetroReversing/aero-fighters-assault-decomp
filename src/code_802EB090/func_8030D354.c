#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BA90(void); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void func_802D2704(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_802D2904(void *, f32); /* matched callee */
void func_802D2910(void *, f32); /* matched callee */
void func_802D5068(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void func_80318E74(void *, s32); /* matched callee */
void func_80318E7C(void *, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_8021ACB0(s32, s32);                    /* extern */
void func_8021B838(s32, s32);                /* extern */
s32 func_80231A24(s32 *, s32 *, s32 *, s32); /* extern */
s32 func_802C49A0(void *, s32, f32 *, s32); /* extern */
f32 func_803096D8(float, s32, s32);           /* extern */
extern s32 D_8032AB34;
extern s32 D_8032AB48;
extern s32 D_8032AB68;

void func_8030D354(u8 *arg0, s32 arg1) {
    s32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp2C[16];

    if (*(s32 *)(arg0 + 4) == 0xFFFF) {
        *(s32 *)(arg0 + 4) = func_8021BA90();
        if (*(s32 *)(arg0 + 4) == 0xFFFF) {
            func_80231A24(&D_8032AB34, &D_8032AB48, &D_8032AB68, 0x48);
        }
    }
    (*(void (**)(void *, s32))(*(u8 **)(arg0 + 0x1A0) + 0xB4))(arg0 + *(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB0), 5);
    math_mtx4Identity(sp2C);
    func_8022A0D0(sp2C, 0.0f, 0.0f, 5.0f);
    switch (arg1) {
        case 0x14:
            sp74 = 0x81;
            sp70 = 3.0f;
            sp6C = func_803096D8(4.0f, *(s32 *)(arg0 + 0x14), 0);
            func_802C49A0(arg0 + 0x364, 0x2A, sp2C, *(s32 *)(arg0 + 0x14));
            func_802C49A0(arg0 + 0x4F8, 0x2C, sp2C, *(s32 *)(arg0 + 0x14));
            break;
        case 0x15:
            sp74 = 0x82;
            sp70 = 7.0f;
            sp6C = func_803096D8(12.0f, *(s32 *)(arg0 + 0x14), 0);
            func_802C49A0(arg0 + 0x364, 0x29, sp2C, *(s32 *)(arg0 + 0x14));
            func_802C49A0(arg0 + 0x4F8, 0x2C, sp2C, *(s32 *)(arg0 + 0x14));
            break;
    }
    func_802C578C(arg0 + 0x364, 180.0f);
    func_802C5798(arg0 + 0x364, 75.0f);
    func_802C57A4(arg0 + 0x364, 0.0f);
    func_802C57B0(arg0 + 0x364, 800.0f);
    func_802C578C(arg0 + 0x4F8, 180.0f);
    func_802C5798(arg0 + 0x4F8, 75.0f);
    func_802C57A4(arg0 + 0x4F8, 0.0f);
    func_802C57B0(arg0 + 0x4F8, 600.0f);
    func_8021ACB0(*(s32 *)(arg0 + 4), sp74);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    *(void **)(arg0 + 0xC) = arg0 + 0x1A4;
    (*(void (**)(void *))(*(u8 **)(arg0 + 0x27C) + 0x1C))(arg0 + 0x1A4 + *(s16 *)(*(u8 **)(arg0 + 0x27C) + 0x18));
    (*(void (**)(void *, s32))(*(u8 **)(arg0 + 0x27C) + 0xA4))(arg0 + 0x1A4 + *(s16 *)(*(u8 **)(arg0 + 0x27C) + 0xA0), *(s32 *)(arg0 + 4));
    func_802D2910(arg0 + 0x1A4, 4.0f);
    func_802D2704(arg0 + 0x1A4, 2.0f);
    func_802D2904(arg0 + 0x1A4, 0.5f);
    func_802D2774(arg0 + 0x1A4, 1);
    func_802D5068(arg0 + 0x1A4, 2.0f);
    *(f32 *)(arg0 + 0x44) = sp70;
    func_80318E00(arg0, sp6C);
    (*(void (**)(void *, s32))(*(u8 **)(arg0 + 0x1A0) + 0xBC))(arg0 + *(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8), arg1);
    func_80318E7C(arg0, 0);
    func_80318E74(arg0, 2);
}

