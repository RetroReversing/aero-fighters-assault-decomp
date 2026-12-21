#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803021B8(s32, void *, s32, s32, s32);
s32 func_80302394(s32, void *);
s32 func_803025AC(s32, void *, f32);
s32 func_803025E4(s32, void *, f32);
s32 func_80305E10(s32, s32, s32);
s32 func_80305E70(s32);
u8 func_80320640(void *, s32);
f32 func_80320670(void *, s32);
s32 func_803206A8(void *, s32);
s32 func_803206F4(void *, s32);
f32 func_8032072C(void *, s32);
extern s32 sGameState;

void func_803207A4(u8 *arg0, u8 arg1)
{
    u8 sp47;
    f32 sp40;
    s32 pad;
    f32 sp38;

    sp40 = 0.0f;
    if (*(s32 *)(arg0 + 0x60) == 0xC) {
        sp47 = 0xF;
    } else {
        sp47 = func_80320640(arg0, 1);
        sp40 = func_80320670(arg0, 1);
    }
    func_803206A8(arg0, 1);
    sp38 = func_8032072C(arg0, func_803206F4(arg0, 1));
    if (arg1 && (sp47 != 0xFF)) {
        if (func_803021B8(sGameState + 0x8F4, arg0 + 0x64, sp47, func_80305E10(func_80305E70(*(s32 *)(arg0 + 0x4C)), 0x320, 0), 8) != 0) {
            func_803025AC(sGameState + 0x8F4, arg0 + 0x64, sp40);
            func_803025E4(sGameState + 0x8F4, arg0 + 0x64, sp38);
        }
    }
    if (arg1 == 0) {
        func_80302394(sGameState + 0x8F4, arg0 + 0x64);
    }
}

