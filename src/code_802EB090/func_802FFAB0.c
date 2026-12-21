#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802AACB0(s32, s32 *);
void func_802AFEF0(s32, void *, s32, s32, f32);
void func_802C6350(s32, s32 *);
f32 func_802D2574(void *);
void initVehicleSlots(void *);
void func_80317114(void *, s32, s32, s32, s32);
extern s32 D_80329314;
extern s32 D_8032B734;
extern f32 D_80344E20;

void func_802FFAB0(u8 *arg0, f32 arg1, f32 arg2) {
    s32 sp38[16];
    s8 *v;
    f32 f;

    v = *(s8 **)(arg0 + 0x27C);
    (*(void (**)(s8 *, s32 *))(v + 0x14))(arg0 + *(s16 *)(v + 0x10) + 0x1A4, sp38);
    if (*(s32 *)(arg0 + 0x364) != 1) {
        func_80317114(arg0, 0x35, 0x3F800000, 0xFF, 0xFF);
    } else {
        func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
    }
    switch (*(s32 *)(arg0 + 0x364)) {
    case 1:
        if ((D_80344E20 <= arg1) && (*(u8 *)(arg0 + 0x36C) == 0)) {
            *(s32 *)(arg0 + 0x364) = 2;
            func_802AFEF0(D_8032B734, arg0, 0xC2680000, 0xC451C000, 49.0f);
        }
        break;
    case 2:
        v = *(s8 **)(arg0 + 0x27C);
        (*(void (**)(s8 *, f32))(v + 0x9C))(arg0 + *(s16 *)(v + 0x98) + 0x1A4, 0.0f);
        D_80329314 = func_802AACB0(D_8032B734, sp38);
        initVehicleSlots(arg0);
        *(s32 *)(arg0 + 0x364) = 3;
        *(f32 *)(arg0 + 0x368) = 0.0f;
        break;
    case 3:
        if (D_80329314 != 0) {
            func_802C6350(D_80329314, sp38);
        }
        f = func_802D2574(arg0 + 0x1A4) + 3.0f * arg2;
        v = *(s8 **)(arg0 + 0x27C);
        (*(void (**)(s8 *, f32))(v + 0x9C))(arg0 + *(s16 *)(v + 0x98) + 0x1A4, f);
        *(f32 *)(arg0 + 0x368) = *(f32 *)(arg0 + 0x368) + arg2;
        break;
    }
}
