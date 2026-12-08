#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205E0C(s32, s32);
void func_8021CEF8(s32, s32, f32, f32, s32);
s8 func_80223E1C(s32);
void func_80224CA8(s32);
void copy_matrix(void *, void *);
void func_802CA0CC(void *);
void func_80309B08(s32, s32, s32);
void math_mtx4Identity(f32 *);
extern s32 D_8032702C;
extern s32 D_80327074;

s32 func_802CD3F8(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    char sp30[0x40];
    void *temp_v0;

    *(void **)(arg0 + 8) = arg1;
    *(s32 *)(arg0 + 0xC) = arg2;
    *(s32 *)(arg0 + 0x10) = arg3;
    *(s8 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x28) = (s32)&D_8032702C;
    *(s32 *)(arg0 + 0x2C) = (s32)&D_80327074;
    *(s8 *)(arg0 + 0x18) = 2;
    *(f32 *)arg0 = 0.0f;
    func_80224CA8(9);
    func_80224CA8(0x33);
    func_80205AA0(0, 1);
    math_mtx4Identity((f32 *)sp30);
    temp_v0 = *(void **)(arg0 + 8);
    copy_matrix((u8 *)temp_v0 + 0x4DD4, sp30);
    temp_v0 = *(void **)(arg0 + 8);
    *(s32 *)((u8 *)temp_v0 + 0x7168) = 9;
    func_80205E0C(0, 9);
    func_8021CEF8(9, 3, 0.0f, 0, 0);
    func_80205E0C(0, 0xFFFF);
    *(s32 *)(arg0 + 0x14) = -1;
    *(s32 *)(arg0 + 0x78) = 0xFFFF;
    func_802CA0CC(arg0);
    *(s8 *)(arg0 + 0x7C) = func_80223E1C(1);
    func_80309B08(0, 0, 0);
    *(u8 *)(arg0 + 0x89) = 1;
    *(u8 *)(arg0 + 0x34) = 1;
    return 1;
}
