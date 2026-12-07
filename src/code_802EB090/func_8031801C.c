#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(void *, void *, void *);
s32 func_802AECD8(s32);
s32 func_802AEE00(s32);
void func_802CF808(void *, void *);
void *func_80318350(s32);
extern s32 D_8032B734;
extern u8 D_8032B8D4[];
extern u8 D_8032B8E8[];

void func_8031801C(u8 *arg0, s32 arg1) {
    u8 sp68[0x40];
    u8 sp28[0x40];
    u8 *var_v1;
    u8 *temp_v0;
    u8 *temp_v1;
    u8 *temp_v0_2;

    var_v1 = *(u8 **)(arg0 + 0xC);
    if (var_v1 == NULL) {
        func_80231A24(D_8032B8D4, D_8032B8E8, arg0);
        *(s32 *)0 = 0x29A;
        var_v1 = *(u8 **)(arg0 + 0xC);
    }
    temp_v0 = *(u8 **)(var_v1 + 0xD8);
    ((void (*)(void *, void *, void *))(*(s32 *)(temp_v0 + 0x14)))(*(s16 *)(temp_v0 + 0x10) + var_v1, sp68, arg0);
    temp_v0_2 = func_80318350(arg1);
    temp_v1 = *(u8 **)(temp_v0_2 + 0xD8);
    ((void (*)(void *, void *))(*(s32 *)(temp_v1 + 0x14)))(*(s16 *)(temp_v1 + 0x10) + temp_v0_2, sp28);
    if (func_802AECD8(D_8032B734) == arg1) {
        *(f32 *)(sp28 + 0x38) = 450.0f;
    }
    if (func_802AEE00(D_8032B734) == arg1) {
        *(f32 *)(sp28 + 0x38) = 50.0f;
    }
    func_802CF808(sp68, sp28);
}
