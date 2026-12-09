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
void func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 D_8032AA80;

void func_802DC828(u8 *arg0) {
    s32 var_a1;
    void *temp_v0;
    void *sp2C;
    void *sp28;

    if ((arg0[0x1D] != 0) || (D_8032AA80 == 0x1E)) {
        var_a1 = 0x76;
    } else {
        var_a1 = 0x66;
    }
    func_8021ACB0(*(s32 *)(arg0 + 4), var_a1);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    temp_v0 = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 1;
    *(f32 *)(arg0 + 0x44) = 4.0f;
    (*(void (**)(void *, s32))((s8 *)temp_v0 + 0xBC))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xB8), 6);
    func_802FD430(arg0 + 0x498, 6);
    func_802FD418(arg0 + 0x498, 4.0f);
    func_802FD424(arg0 + 0x498, 5.5f);
    func_802FD400(arg0 + 0x498, 7.5f);
    func_802FD40C(arg0 + 0x498, 9.5f);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(arg0 + 0x2A0) = -1;
    *(s32 *)(arg0 + 0x2A4) = -1;
    *(s32 *)(arg0 + 0x2A8) = -1;
    *(s32 *)(arg0 + 0x2AC) = -1;
    if ((arg0[0x1D] != 0) || (D_8032AA80 == 0x1E)) {
        *(s32 *)(arg0 + 0x2A0) = 0x31;
        *(s32 *)(arg0 + 0x2B0) = 0x33;
        *(s32 *)(arg0 + 0x2A8) = 0x32;
    }
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 14.0f, 14.0f);
    func_802C49A0(arg0 + 0xEDC, 3, arg0 + 0x668, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1070, 0xC, arg0 + 0x6A8, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1204, 0x20, arg0 + 0x6E8, *(s32 *)(arg0 + 0x14));
    func_8022A0D0(arg0 + 0x728, 0.0f, 13.5f, 0.0f);
    func_802C49A0(arg0 + 0x1398, 0x16, arg0 + 0x728, *(s32 *)(arg0 + 0x14));
    *(f32 *)(arg0 + 0x70) = 480.0f;
    *(f32 *)(arg0 + 0x78) = 1200.0f;
    *(f32 *)(arg0 + 0x80) = 600.0f;
    *(f32 *)(arg0 + 0x74) = 15.0f;
    *(f32 *)(arg0 + 0x7C) = 45.0f;
    *(f32 *)(arg0 + 0x84) = 20.0f;
    math_mtx4Identity(arg0 + 0x548);
    math_mtx4Identity(arg0 + 0x588);
    func_8022A0D0(arg0 + 0x548, -5.156f, -5.116f, -0.09f);
    func_8022A0D0(arg0 + 0x588, 5.156f, -5.116f, -0.09f);
    sp2C = arg0 + 0x548;
    sp28 = arg0 + 0x588;
    func_80316920(*(s32 *)(arg0 + 0x770), sp2C);
    func_80316920(*(s32 *)(arg0 + 0x774), sp28);
}

