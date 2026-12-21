#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_80234B48(f32);
f32 func_8023499C();
s32 func_802DA328(void *);
f32 func_802DA3D0(void *, s32, s32);
s32 func_802DA46C(void *, s32, s32);
extern f32 D_803439D4;
extern f64 D_803439D8;

void func_802D9D18(u8 *arg0) {
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    u8 sp38[0x30];
    void *sp20;
    u8 sp33;
    f32 two;
    s32 temp_v0;

    sp20 = arg0 + 0x2C;
    copy_matrix(sp38, sp20);
    mtxTranslateBy(sp38, 0.0f, -1.5f, 0.0f);
    sp33 = (*(f32 *)(arg0 + 0x64) - func_802DA3D0(arg0, sp68, sp6C)) >= 70.0f;
    temp_v0 = func_802DA46C(arg0, sp68, sp6C);
    if (sp33 && (*(u8 *)(arg0 + 0x24) == 4)) {
        *(u8 *)(arg0 + 0x24) = 3;
        *(f32 *)(arg0 + 0x1C) = 0.0f;
        return;
    }
    two = 2.0f;
    if (sp33 || (temp_v0 != 0) || (func_8023499C() < *(f32 *)(arg0 + 0x88))) {
        *(u8 *)(arg0 + 0x24) = 5;
        *(f32 *)(arg0 + 0x18) = (func_8023499C() - 0.5f) * two * D_803439D4;
        return;
    }
    mtxTranslateBy(sp20, 0.0f, *(f32 *)(arg0 + 0x8C) * -func_80234B48(*(f32 *)(arg0 + 0xC)), 0.0f);
    *(f32 *)(arg0 + 0x64) = func_802DA3D0(arg0, *(s32 *)(arg0 + 0x5C), *(s32 *)(arg0 + 0x60));
    if ((f64)func_8023499C() < D_803439D8) {
        func_802DA328(arg0);
        *(u8 *)(arg0 + 0x24) = 4;
    }
}
