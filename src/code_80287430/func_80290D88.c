#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(s32 *);
void func_803021B8(s32, s32, s32, s32, s32);
void func_803025AC(s32, s32, f32);
void func_803025E4(s32, s32, f32);
s32 func_80305E10(s32, s32);
extern s32 D_80323758;
extern s32 D_8032AA74;

void func_80290D88(s32 arg0) {
    s32 base;
    s32 id;

    base = D_8032AA74;
    func_80231A24(&D_80323758);
    id = func_80305E10(5000, 0);
    func_803021B8(base + 0x8F4, arg0 + 0x32C, 0x39, id, 0x20);
    func_803025AC(base + 0x8F4, arg0 + 0x32C, 1.0f);
    func_803025E4(base + 0x8F4, arg0 + 0x32C, 0.6f);
    id = func_80305E10(5000, 0);
    func_803021B8(base + 0x8F4, arg0 + 0x334, 0x29, id, 0x20);
    func_803025AC(base + 0x8F4, arg0 + 0x334, 0.8f);
    func_803025E4(base + 0x8F4, arg0 + 0x334, 0.35f);
}

