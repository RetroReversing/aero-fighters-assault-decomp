#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
s32 func_80318350(void *); /* matched callee */
s32 func_802CF9F8(void *, s32 *, s32 *); /* extern */
s32 func_802D0154(void *, f32, s32);        /* extern */
f32 func_803003A4(f32);                             /* extern */
extern f32 D_80347538;

void func_80316CBC(void *arg0, s32 arg1, void *arg2) {
    void *temp_v0;
    u8 *temp_v1_2;
    s32 sp78[16];
    s32 sp38[16];
    f32 sp34;
    f32 sp30;
    register u8 *temp_v1;
    register void *temp_v1_3;

    switch (arg1) {
    case 1:
        func_8022A0D0(arg2, 0.0f, 28.0f, 3.0f);
        func_802D0154(arg2, 3.141594f, 0x7A);
        return;
    case 2:
        func_8022A0D0(arg2, 26.0f, 28.0f, 5.0f);
        func_802D0154(arg2, 2.3561954f, 0x7A);
        return;
    case 3:
        func_8022A0D0(arg2, 42.0f, 2.5f, 5.0f);
        func_802D0154(arg2, 1.570797f, 0x7A);
        return;
    case 4:
        func_8022A0D0(arg2, 23.0f, -23.0f, 5.0f);
        func_802D0154(arg2, 0.7853985f, 0x7A);
        return;
    case 5:
        if ((*(u16 *)((char *)(arg0) + 0x10)) != 2) {
            do { temp_v1 = (*(s32 **)((char *)(arg0) + 0xC)); } while (0);
            temp_v0 = (*(s32 **)((char *)(temp_v1) + 0xD8));
            sp34 = -(*(f32 (**)(void *))((char *)(temp_v0) + 0x6C))((*(s16 *)((char *)(temp_v0) + 0x68)) + temp_v1) * 0.5f;
            sp30 = func_803003A4(sp34) * 8.0f;
            func_8022A0D0(arg2, sp30, -42.56f, func_803003A4(sp34 + D_80347538) * 8.0f);
            func_802D0154(arg2, 0.0f, 0x7A);
            func_802D0154(arg2, sp34, 0x79);
            return;
        }
        func_8022A0D0(arg2, 0.0f, -42.56f, 8.0f);
        return;
    case 6:
        func_8022A0D0(arg2, -23.0f, -23.0f, 5.0f);
        func_802D0154(arg2, -0.7853985f, 0x7A);
        return;
    case 7:
        func_8022A0D0(arg2, -42.0f, 2.5f, 5.0f);
        func_802D0154(arg2, -1.570797f, 0x7A);
        return;
    case 8:
        func_8022A0D0(arg2, -26.0f, 28.0f, 5.0f);
        func_802D0154(arg2, -2.3561954f, 0x7A);
        return;
    case 9:
        temp_v1_2 = (*(s32 **)((char *)(arg0) + 0xC));
        temp_v0 = (*(s32 **)((char *)(temp_v1_2) + 0xD8));
        (*(s32 (**)(void *, s32 *))((char *)(temp_v0) + 0x14))((*(s16 *)((char *)(temp_v0) + 0x10)) + temp_v1_2, sp78);
        temp_v1_2 = (u8 *)func_80318350((*(s32 **)((char *)(arg0) + 0xE8)));
        temp_v1_3 = (*(s32 **)((char *)(temp_v1_2) + 0xD8));
        (*(s32 (**)(void *, s32 *))((char *)(temp_v1_3) + 0x14))((*(s16 *)((char *)(temp_v1_3) + 0x10)) + temp_v1_2, sp38);
        func_802CF9F8(arg2, sp78, sp38);
        /* fallthrough */
    default:
        return;
    }
}

