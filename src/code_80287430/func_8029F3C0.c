#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(f32 *);
s32 func_802AB26C(s32, s32, f32 *, s32);
s32 func_802CEF48(s32, s32, s32, s32, s32 *, s32 *);
s32 func_802D0154(f32 *, s32, s32);
extern s32 D_8033E63C;

void func_8029F3C0(u8 *arg0, s32 arg1, u8 *arg2) {
    f32 sp30[16];
    s32 sp2C;
    s32 sp28;

    func_802CEF48(0, *(s32 *)(arg2 + 0x30), *(s32 *)(arg2 + 0x34), *(s32 *)(arg2 + 0x38), &sp2C, &sp28);
    math_mtx4Identity(sp30);
    sp30[12] = *(f32 *)(arg2 + 0x30);
    sp30[13] = *(f32 *)(arg2 + 0x34);
    sp30[14] = *(f32 *)(arg2 + 0x38);
    func_802D0154(sp30, sp2C, 0x7A);
    func_802D0154(sp30, sp28, 0x78);
    func_802AB26C(D_8033E63C, arg1, sp30, *(s32 *)(arg0 + 0x4C));
}
