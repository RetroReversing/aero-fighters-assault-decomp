#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 mtxTranslateBy(void *, f32, f32, f32);
s32 func_802957F8();
s32 func_80295804(s32, f32);
s32 func_8029583C();
s32 func_802AA674(s32, void *, s32, float, f32, f32, s32, s32, s32);
s32 func_802C5150();
s32 func_802C57C4();
extern f32 D_80341AE4;

void func_802C18E0(void *arg0, f32 arg1, s32 arg2) {
    char sp50[0x40];
    s32 temp_s1;
    s32 sp48;
    s32 temp_v0;

    func_802C57C4(arg0, 1);
    func_802C5150(arg0, sp50);
    mtxTranslateBy(sp50, 1.0f, 0.0f, 1.0f);
    temp_s1 = func_802AA674(*(s32 *)arg0, sp50, *(s32 *)((s8 *)arg0 + 0xE0), 1.0f, 1.0f, 1.5f, *(s32 *)((s8 *)arg0 + 0x8C), 0xD, 1);
    mtxTranslateBy(sp50, -1.5f, 0, -1.5f);
    temp_v0 = func_802AA674(*(s32 *)arg0, sp50, *(s32 *)((s8 *)arg0 + 0xE0), 1.0f, 1.0f, D_80341AE4, *(s32 *)((s8 *)arg0 + 0x8C), 0xD, 1);
    sp48 = temp_v0;
    if (temp_s1 != 0) {
        if (temp_v0 != 0) {
            func_8029583C(temp_s1, 0x1CC, 0);
            func_8029583C(sp48, 0x1CC, 0);
            func_80295804(temp_s1, 0.0f);
            func_80295804(sp48, 0);
            func_802957F8(temp_s1, 0x40400000);
            func_802957F8(sp48, 0x40800000);
        }
    }
    *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
    *(s32 *)((s8 *)arg0 + 0x18C) = *(s32 *)((s8 *)arg0 + 0x18C) - 1;
}

