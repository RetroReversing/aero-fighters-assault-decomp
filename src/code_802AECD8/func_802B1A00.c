#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_802AED5C(void *);
void func_803205B4(void *, f32, f32, f32);
void math_mtx4Identity(f32 *);
s32 func_802AAB50(s32, f32 *);
void func_802D0154(f32 *, f32, s32, void *);
void func_80320520(s32, s32);
extern void *D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_8032B734;
extern f32 D_80341118;

struct __table_54C_s32 { char pad[0x54C]; s32 a[1]; };
struct __table_54C_void_p { char pad[0x54C]; void * a[1]; };
void func_802B1A00(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 sp6C;
    f32 sp2C[16];
    u8 temp_v0_2;
    void *temp_v0;
    f32 sum;

    if ((*(u8 *)(arg0 + 0x555) != 0) && (D_8032AA80 != 9)) {
        sp6C = func_802AED5C(D_8032AA74);
        math_mtx4Identity(sp2C);
        sp2C[12] = *(f32 *)((s8 *)arg1 + 0x30);
        sp2C[13] = *(f32 *)((s8 *)arg1 + 0x34);
        sp2C[14] = *(f32 *)((s8 *)arg1 + 0x38) - (20.0f * sp6C);
        func_802D0154(sp2C, *(f32 *)(arg0 + 0x548) * D_80341118, 0x78, arg1);
        temp_v0 = *(void **)(arg0 + 0x27C);
        ((void (*)(void *, f32 *))(*(s32 *)((s8 *)temp_v0 + 0xAC)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xA8) + 0x1A4, sp2C);
        temp_v0_2 = *(u8 *)(arg0 + 0x554);
        sum = (f32)temp_v0_2;
        if (((7.5f * sum) < *(f32 *)(arg0 + 0x548)) && (((struct __table_54C_s32 *)(arg0))->a[temp_v0_2] == 0)) {
            math_mtx4Identity(sp2C);
            sp2C[12] = 0.0f;
            sp2C[13] = 0.0f;
            sp2C[14] = 10.0f;
            ((struct __table_54C_s32 *)(arg0))->a[*(u8 *)(arg0 + 0x554)] = func_802AAB50(D_8032B734, sp2C);
            func_803205B4(((struct __table_54C_void_p *)(arg0))->a[*(u8 *)(arg0 + 0x554)], 150.0f, 300.0f, 75.0f);
            func_80320520(((struct __table_54C_s32 *)(arg0))->a[*(u8 *)(arg0 + 0x554)], 0x3F000000);
            *(u8 *)(arg0 + 0x554) = *(u8 *)(arg0 + 0x554) + 1;
        }
    }
}
