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
s32 func_802C49A0(f32 *, s32, f32 *, s32);
s32 func_802C57D8(f32 *, void *, f32 *);
s32 func_802D515C(void *, s32, s32);
s32 func_802DD3D4(void *);
s32 func_80317114(void *, s32, s32, s32, s32);
extern f32 D_80343B58;

void func_802DB810(u8 *arg0) {
    f32 *sp30;
    f32 *sp2C;
    void *temp_v0;

    func_8021ACB0(*(s32 *)(arg0 + 4), 0x7C);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    temp_v0 = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 2;
    *(f32 *)(arg0 + 0x44) = 5.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xBC)))(arg0 + *(s16 *)((s8 *)temp_v0 + 0xB8), 0xA);
    sp30 = (f32 *)(arg0 + 0x498);
    func_802FD430(sp30, 0xA);
    func_802FD418(sp30, 4.0f);
    func_802FD424(sp30, 5.5f);
    func_802FD400(sp30, 7.5f);
    func_802FD40C(sp30, 9.5f);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(arg0 + 0x2A0) = 0x3C;
    *(s32 *)(arg0 + 0x2A4) = 0x3D;
    *(s32 *)(arg0 + 0x2A8) = 0x3D;
    *(s32 *)(arg0 + 0x2AC) = 0x3E;
    *(s32 *)(arg0 + 0x2B0) = 0x3F;
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 0x41980000, 0x41900000);
    func_802C49A0((f32 *)(arg0 + 0xEDC), 1, (f32 *)(arg0 + 0x668), *(s32 *)(arg0 + 0x14));
    func_802C49A0((f32 *)(arg0 + 0x1070), 0xB, (f32 *)(arg0 + 0x6A8), *(s32 *)(arg0 + 0x14));
    func_802C49A0((f32 *)(arg0 + 0x1204), 0x1F, (f32 *)(arg0 + 0x6E8), *(s32 *)(arg0 + 0x14));
    sp30 = (f32 *)(arg0 + 0x728);
    func_8022A0D0(sp30, 0.0f, 12.5f, 0.0f);
    sp2C = (f32 *)(arg0 + 0x1398);
    func_802C49A0(sp2C, 0x16, sp30, *(s32 *)(arg0 + 0x14));
    func_802C57D8(sp2C, arg0, sp2C);
    *(f32 *)(arg0 + 0x70) = 600.0f;
    *(f32 *)(arg0 + 0x78) = 2160.0f;
    sp30 = (f32 *)(arg0 + 0x548);
    *(f32 *)(arg0 + 0x80) = D_80343B58;
    *(f32 *)(arg0 + 0x74) = 15.0f;
    *(f32 *)(arg0 + 0x7C) = 15.0f;
    *(f32 *)(arg0 + 0x84) = 20.0f;
    math_mtx4Identity(sp30);
    sp2C = (f32 *)(arg0 + 0x588);
    math_mtx4Identity(sp2C);
    func_8022A0D0(sp30, -6.538f, -4.424f, 0.448f);
    func_8022A0D0(sp2C, 6.538f, -4.424f, 0.448f);
    func_80316920(*(s32 *)(arg0 + 0x770), sp30);
    func_80316920(*(s32 *)(arg0 + 0x774), sp2C);
    func_802DD3D4(arg0);
    *(s8 *)(arg0 + 0x968) = 1;
}
