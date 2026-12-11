#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A0D0(void *, f32, f32, f32);
void func_802C578C(void *, f32);
void func_802C5798(void *, f32);
void func_802C57A4(void *, f32);
void func_802C57B0(void *, f32);
void math_mtx4Identity(void *);
s32 func_802C49A0(void *, s32, void *, s32);
f32 func_803096D8(f32, s32, s32);

void func_80305000(u8 *arg0) {
    f32 sp28[16];

    math_mtx4Identity(sp28);
    func_8022A0D0(sp28, 22.7f, 16.9f, 11.3f);
    func_802C49A0(arg0 + 0x448, 0x2E, sp28, 1);
    func_802C57B0(arg0 + 0x448, 1200.0f);
    func_802C578C(arg0 + 0x448, 180.0f);
    func_802C5798(arg0 + 0x448, 90.0f);
    func_802C57A4(arg0 + 0x448, 0.0f);
    *(f32 *)(arg0 + 0xC2C) = func_803096D8(60.0f, 1, 1);
    math_mtx4Identity(sp28);
    func_8022A0D0(sp28, -22.7f, 16.9f, 11.3f);
    func_802C49A0(arg0 + 0x5DC, 0x2E, sp28, 1);
    func_802C57B0(arg0 + 0x5DC, 1200.0f);
    func_802C578C(arg0 + 0x5DC, 180.0f);
    func_802C5798(arg0 + 0x5DC, 90.0f);
    func_802C57A4(arg0 + 0x5DC, 0.0f);
    *(f32 *)(arg0 + 0xC30) = func_803096D8(60.0f, 1, 1);
    math_mtx4Identity(sp28);
    func_8022A0D0(sp28, 219.3f, -59.5f, 3.8f);
    func_802C49A0(arg0 + 0x770, 0x33, sp28, 1);
    func_802C57B0(arg0 + 0x770, 600.0f);
    func_802C578C(arg0 + 0x770, 180.0f);
    func_802C5798(arg0 + 0x770, 90.0f);
    func_802C57A4(arg0 + 0x770, 0.0f);
    *(f32 *)(arg0 + 0xC34) = func_803096D8(64.0f, 1, 1);
    math_mtx4Identity(sp28);
    func_8022A0D0(sp28, -219.3f, -59.5f, 3.8f);
    func_802C49A0(arg0 + 0x904, 0x33, sp28, 1);
    func_802C57B0(arg0 + 0x904, 600.0f);
    func_802C578C(arg0 + 0x904, 180.0f);
    func_802C5798(arg0 + 0x904, 90.0f);
    func_802C57A4(arg0 + 0x904, 0.0f);
    *(f32 *)(arg0 + 0xC38) = func_803096D8(64.0f, 1, 1);
    math_mtx4Identity(sp28);
    func_8022A0D0(sp28, 0.0f, 0.0f, -12.0f);
    func_802C49A0(arg0 + 0xA98, 0x30, sp28, 1);
    func_802C57B0(arg0 + 0xA98, 1000.0f);
    func_802C578C(arg0 + 0xA98, 180.0f);
    func_802C5798(arg0 + 0xA98, 0.0f);
    func_802C57A4(arg0 + 0xA98, -90.0f);
}

