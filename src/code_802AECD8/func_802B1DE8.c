#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80200B20(s32, s32, s32);
s32 func_8021ACB0(s32, s32);
s32 func_8021B240(s32, s32, s32, s32);
s32 func_8021B838(s32, s32);
s32 func_8021BA90();
s32 func_80231A24(s32 *, s32 *, s32 *, s32);
s32 func_802D2890(void *, s32);
f32 func_803096D8(float, s32, s32);
s32 func_80318E00(void *, f32);
extern s32 D_80326664;
extern s32 D_80326678;
extern s32 D_80326698;
extern u8 D_8032AA80;

void func_802B1DE8(u8 *arg0) {
    u8 *temp_a2;
    s32 temp_v0;
    void *sp24;
    s8 *t_1;
    s8 *t_2;
    s8 *t_3;
    s8 *t_4;
    s8 *t_5;
    s32 pad;

    temp_v0 = func_8021BA90();
    *(s32 *)(arg0 + 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_80326664, &D_80326678, &D_80326698, 0x40);
    }
    do { func_8021ACB0(*(s32 *)(arg0 + 4), 0x89); } while (0);
    func_8021B838(*(s32 *)(arg0 + 4), 3);
    do { do { temp_a2 = arg0 + 0x1A4; } while (0); } while (0);
    do { sp24 = temp_a2; } while (0);
    temp_a2 = sp24;
    *(u8 **)(arg0 + 0xC) = temp_a2;
    t_1 = *(s8 **)(temp_a2 + 0xD8);
    (*(void (**)(s8 *, s32, u8 *))(t_1 + 0xA4))(*(s16 *)(t_1 + 0xA0) + temp_a2, *(s32 *)(arg0 + 4), temp_a2);
    t_2 = *(s8 **)(arg0 + 0x27C);
    (*(void (**)(s8 *))(t_2 + 0x1C))(*(s16 *)(t_2 + 0x18) + arg0 + 0x1A4);
    t_3 = *(s8 **)(arg0 + 0x27C);
    (*(void (**)(s8 *, f32))(t_3 + 0x9C))(*(s16 *)(t_3 + 0x98) + arg0 + 0x1A4, 0.0f);
    do { func_802D2890(sp24, 0x447A0000); } while (0);
    t_4 = *(s8 **)(arg0 + 0x1A0);
    (*(void (**)(s8 *, s32))(t_4 + 0xB4))(*(s16 *)(t_4 + 0xB0) + arg0, 2);
    *(f32 *)(arg0 + 0x44) = 4.0f;
    do { func_80318E00(arg0, func_803096D8(1000.0f, 2, 1)); } while (0);
    t_5 = *(s8 **)(arg0 + 0x1A0);
    (*(void (**)(s8 *, s32))(t_5 + 0xBC))(*(s16 *)(t_5 + 0xB8) + arg0, 0x32);
    if (D_8032AA80 == 9) {
        func_80200B20(*(s32 *)(arg0 + 4), 0x24, 0x3F800000);
    }
    if (D_8032AA80 == 0xA) {
        func_8021B240(*(s32 *)(arg0 + 4), 3, 4, 0);
    }
    *(s8 *)(arg0 + 0x364) = 0;
    *(s8 *)(arg0 + 0x555) = 0;
}

