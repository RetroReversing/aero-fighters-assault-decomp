#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BA90(void);
void func_80231A24(void *, void *, void *, s32);
void func_8021ACB0(s32, s32);
void func_8021B838(s32, s32);
void math_mtx4Identity(f32 *);
void func_8022A0D0(f32 *, s32, s32, s32);
void func_802D0154(f32 *, s32, s32);
void func_802C49A0(void *, s32, f32 *, s32);
void func_802C57B0(void *, s32);
void func_802C57CC(void *, s32);
void func_802C578C(void *, s32);
void func_802C5798(void *, s32);
void func_802C57A4(void *, s32);
void func_802D3D4C(void *, s32);
void func_802D2774(void *, s32);
f32 func_803096D8(float, s32, s32);
void func_80318E00(void *, f32);
extern s32 D_803277B4;
extern s32 D_803277C8;
extern s32 D_803277E8;

void func_802CD9F4(u8 *arg0) {
    f32 sp70[16];
    f32 sp30[16];
    s32 temp_v0;

    temp_v0 = func_8021BA90();
    *(s32 *)(arg0 + 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_803277B4, &D_803277C8, &D_803277E8, 0x47);
    }
    func_8021ACB0(*(s32 *)(arg0 + 4), 0x11);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    math_mtx4Identity(sp70);
    func_8022A0D0(sp70, 0xC54B1800, 0x43AB199A, 0x41C80000);
    func_802D0154(sp70, 0x4096CBE8, 0x7A);
    *(void **)(arg0 + 0xC) = arg0 + 0x1A4;
    ((void (*)(void *))(*(s32 *)((s8 *)*(void **)(arg0 + 0x27C) + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x27C) + 0x18) + 0x1A4);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)*(void **)(arg0 + 0x27C) + 0xA4)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x27C) + 0xA0) + 0x1A4, *(s32 *)(arg0 + 4));
    ((void (*)(void *, f32 *))(*(s32 *)((s8 *)*(void **)(arg0 + 0x27C) + 0xAC)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x27C) + 0xA8) + 0x1A4, sp70);
    ((void (*)(void *, f32))(*(s32 *)((s8 *)*(void **)(arg0 + 0x27C) + 0x9C)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x27C) + 0x98) + 0x1A4, 0.0f);
    func_802D3D4C(arg0 + 0x1A4, 0x43870000);
    func_802D2774(arg0 + 0x1A4, 1);
    *(f32 *)(arg0 + 0x44) = 2.0f;
    func_80318E00(arg0, func_803096D8(1000.0f, 2, 1));
    ((void (*)(void *, s32))(*(s32 *)((s8 *)*(void **)(arg0 + 0x1A0) + 0xB4)))((s8 *)arg0 + *(s16 *)((s8 *)*(void **)(arg0 + 0x1A0) + 0xB0), 2);
    *(s32 *)(arg0 + 0x280) = 0;
    *(s16 *)(arg0 + 0x284) = 0;
    *(f32 *)(arg0 + 0x28C) = 0.0f;
    *(f32 *)(arg0 + 0x290) = 0.0f;
    *(f32 *)(arg0 + 0xB4) = 0.0f;
    *(f32 *)(arg0 + 0xB0) = 11.0f;
    math_mtx4Identity(sp30);
    func_802C49A0(arg0 + 0x294, 0x28, sp30, 2);
    func_802C57B0(arg0 + 0x294, 0x451C4000);
    func_802C57CC(arg0 + 0x294, 0x40A00000);
    func_802C578C(arg0 + 0x294, 0x42B40000);
    func_802C5798(arg0 + 0x294, 0x42340000);
    func_802C57A4(arg0 + 0x294, 0xC2340000);
    math_mtx4Identity(sp30);
    func_802C49A0(arg0 + 0x428, 0x28, sp30, 2);
    func_802C57B0(arg0 + 0x428, 0x451C4000);
    func_802C57CC(arg0 + 0x428, 0x40A00000);
    func_802C578C(arg0 + 0x428, 0x42B40000);
    func_802C5798(arg0 + 0x428, 0x42340000);
    func_802C57A4(arg0 + 0x428, 0xC2340000);
}

