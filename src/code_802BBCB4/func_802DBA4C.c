#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A0D0(void *, f32, f32, f32);
void func_802FD400(void *, f32);
void func_802FD40C(void *, f32);
void func_802FD418(void *, f32);
void func_802FD424(void *, f32);
void func_802FD430(void *, u16);
void func_80316920(s32, void *);
void math_mtx4Identity(float *);
s32 func_8021ACB0(s32, s32);
s32 func_8021B838(s32, s32);
s32 func_802C49A0(void *, s32, void *, s32);
s32 func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 D_8032AA80;

void func_802DBA4C(u8 *arg0) {
    s32 var_a1;
    void *temp_v0;
    f32 *temp_a0;
    f32 *temp_a0_3;

    if ((arg0[0x1D] != 0) || (D_8032AA80 == 0x1E)) {
        var_a1 = 0x79;
    } else {
        var_a1 = 0x6C;
    }
    func_8021ACB0(*(s32 *)(arg0 + 4), var_a1);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    temp_v0 = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 1;
    *(f32 *)(arg0 + 0x44) = 1.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xBC)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xB8), 9);
    temp_a0 = (f32 *)(arg0 + 0x498);
    func_802FD430(temp_a0, 9);
    func_802FD418(temp_a0, 4.0f);
    func_802FD424(temp_a0, 5.5f);
    func_802FD400(temp_a0, 7.5f);
    func_802FD40C(temp_a0, 9.5f);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(arg0 + 0x2A0) = -1;
    *(s32 *)(arg0 + 0x2A4) = -1;
    *(s32 *)(arg0 + 0x2A8) = -1;
    *(s32 *)(arg0 + 0x2AC) = -1;
    if ((arg0[0x1D] != 0) || (D_8032AA80 == 0x1E)) {
        *(s32 *)(arg0 + 0x2A0) = 0x2C;
        *(s32 *)(arg0 + 0x2A4) = 0x2D;
        *(s32 *)(arg0 + 0x2B0) = 0x2B;
    }
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 24.0f, 20.0f);
    func_802C49A0(arg0 + 0xEDC, 2, arg0 + 0x668, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1070, 0xA, arg0 + 0x6A8, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1204, 0x1E, arg0 + 0x6E8, *(s32 *)(arg0 + 0x14));
    func_802C49A0(arg0 + 0x1398, 0x14, arg0 + 0x728, *(s32 *)(arg0 + 0x14));
    temp_a0 = (f32 *)(arg0 + 0x548);
    *(f32 *)(arg0 + 0x74) = 15.0f;
    *(f32 *)(arg0 + 0x7C) = 15.0f;
    *(f32 *)(arg0 + 0x70) = 480.0f;
    *(f32 *)(arg0 + 0x78) = 600.0f;
    *(f32 *)(arg0 + 0x80) = 240.0f;
    *(f32 *)(arg0 + 0x84) = 20.0f;
    math_mtx4Identity(temp_a0);
    temp_a0_3 = (f32 *)(arg0 + 0x588);
    math_mtx4Identity(temp_a0_3);
    func_8022A0D0(temp_a0, -6.553f, -3.284f, 0.0f);
    func_8022A0D0(temp_a0_3, 6.553f, -3.284f, 0.0f);
    func_80316920(*(s32 *)(arg0 + 0x770), temp_a0);
    func_80316920(*(s32 *)(arg0 + 0x774), temp_a0_3);
    arg0[0x1C] = 1;
}

