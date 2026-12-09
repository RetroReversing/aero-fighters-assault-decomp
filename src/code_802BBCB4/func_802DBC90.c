#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A0D0(void *, f32, f32, f32);
void func_802FD400(void *, f32);
void func_802FD40C(void *, f32);
void func_802FD418(void *, f32);
void func_802FD424(void *, f32);
void func_802FD430(void *, unsigned short);
void func_80316920(s32, void *);
void math_mtx4Identity(float *);
s32 func_8021ACB0(s32, s32);
s32 func_8021B838(s32, s32);
s32 func_802C49A0(void *, s32, void *, s32);
s32 func_802C57D8(void *, void *, void *);
s32 func_802D515C(void *, s32, s32);
s32 func_802DD03C(void *);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 D_8032AA88;

void func_802DBC90(u8 *arg0) {
    void *sp2C;
    void *sp28;
    s32 var_a1;
    void *temp_v0;

    if (D_8032AA88 == 0) {
        var_a1 = 0x74;
    } else {
        var_a1 = 0x6E;
    }
    func_8021ACB0(*(s32 *)(arg0 + 4), var_a1);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    temp_v0 = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 2;
    *(f32 *)(arg0 + 0x44) = 3.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xBC)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xB8), 1);
    func_802FD430(arg0 + 0x498, 1);
    func_802FD418(arg0 + 0x498, 4.0f);
    func_802FD424(arg0 + 0x498, 4.0f);
    func_802FD400(arg0 + 0x498, 6.0f);
    func_802FD40C(arg0 + 0x498, 9.0f);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(arg0 + 0x2A0) = 0x18;
    *(s32 *)(arg0 + 0x2A4) = 0x1C;
    *(s32 *)(arg0 + 0x2A8) = 0x1A;
    *(s32 *)(arg0 + 0x2AC) = 0x1B;
    *(s32 *)(arg0 + 0x2B0) = 0x19;
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 0x41200000, 0x41900000);
    math_mtx4Identity(arg0 + 0x548);
    math_mtx4Identity(arg0 + 0x588);
    func_802C49A0(arg0 + 0xEDC, 3, arg0 + 0x668, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1070, 0xC, arg0 + 0x6A8, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1204, 0x20, arg0 + 0x6E8, *(s32 *)(arg0 + 0x14));
    sp2C = arg0 + 0x728;
    func_8022A0D0(sp2C, 0.0f, 10.0f, 0.0f);
    sp28 = arg0 + 0x1398;
    func_802C49A0(sp28, 0x16, sp2C, *(s32 *)(arg0 + 0x14));
    func_802C57D8(sp28, arg0, sp28);
    *(f32 *)(arg0 + 0x70) = 480.0f;
    *(f32 *)(arg0 + 0x78) = 1200.0f;
    *(f32 *)(arg0 + 0x80) = 600.0f;
    *(f32 *)(arg0 + 0x74) = 15.0f;
    *(f32 *)(arg0 + 0x7C) = 45.0f;
    *(f32 *)(arg0 + 0x84) = 20.0f;
    func_8022A0D0(arg0 + 0x548, -5.58f, -2.868f, -0.212f);
    func_8022A0D0(arg0 + 0x588, 5.58f, -2.868f, -0.212f);
    func_80316920(*(s32 *)(arg0 + 0x770), arg0 + 0x548);
    func_80316920(*(s32 *)(arg0 + 0x774), arg0 + 0x588);
    *(s8 *)(arg0 + 0x1C) = 1;
    func_802DD03C(arg0);
    *(s8 *)(arg0 + 0x968) = 1;
}

