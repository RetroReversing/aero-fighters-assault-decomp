#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 D_8032B5D4[];
extern u8 D_8032B5E0[];
extern u8 D_8032B618[];
extern u8 D_8032B630[];
extern u8 D_8032B674[];
extern u8 *D_8032B734;

void func_80231A24(void *a0);
void func_802D6DC4(void *a0, s32 a1, f32 a2, void *a3);
void func_802D6EA0(void *a0);
void func_80302900(void *a0);
void func_80302908(void *a0, s32 a1, f32 a2, f32 a3);
void func_803029FC(void *a0);

void func_803153C4(u8 *arg0) {
    u8 idx;

    if (*(f32 *)(arg0 + 0xDC0) < *(f32 *)(arg0 + 0xDBC)) {
        arg0[0xDBA] = arg0[0xDBA] + 1;
        idx = arg0[0xDBA];
        if (idx == 0xB) {
            func_80231A24(D_8032B674);
            if (arg0[0xDF1] == 0) {
                arg0[0xDF1] = 1;
                func_80302900(D_8032B734 + 0x8F4);
                func_80302908(D_8032B734 + 0x8F4, 0x85, 0.05f, 1.0f);
                func_80302908(D_8032B734 + 0x8F4, 0x86, 0.05f, 1.0f);
                func_803029FC(D_8032B734 + 0x8F4);
            }
            idx = arg0[0xDBA];
        }
        arg0[0xDB9] = (u8)(D_8032B5D4[idx]);
        if (arg0[0xDB9] == 2) {
            func_802D6DC4(arg0 + 0x1A4, 1, 480.0f, D_8032B618);
        } else if (arg0[0xDB9] == 4) {
            func_802D6DC4(arg0 + 0x1A4, 2, 1000.0f, D_8032B630);
        } else {
            func_802D6EA0(arg0 + 0x1A4);
        }
        *(f32 *)(arg0 + 0xDBC) = 0.0f;
        *(f32 *)(arg0 + 0xDC0) = (f32)D_8032B5E0[arg0[0xDBA]];
        *(f32 *)(arg0 + 0xDD0) = 0.0f;
    }
}
