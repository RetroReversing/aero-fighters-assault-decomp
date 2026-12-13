#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803021B8(s32, void *, s32, s32, s32);
void func_803026EC(s32, void *, s32);
void func_803025E4(s32, void *, f32);
void func_803025AC(s32, void *, f32);
void func_80302558(s32, void *, s32);
s32 func_80305E10(s32, s32, s32);
s32 func_80305E70(s32);
extern s32 D_8032B734;
extern f32 D_8034753C;
extern f32 D_80347540;
extern f32 D_80347544;

void func_80317134(u8 *arg0, f32 arg1, s32 arg2) {
    s32 *__base_D_8032B734;
    f32 v = 1.0f;
    f32 t;
    s32 a3;
    u8 *s0;

    if (arg0[0xB8] != 0xFF) {
        do { if (*(s32 *)arg0 == 5) {
            a3 = func_80305E10(func_80305E70(6), 0x1F4, 0);
        } else {
            a3 = func_80305E10(func_80305E70(7), 0x1F4, 0);
            t = D_80347544 + D_80347540 * arg1;
            v = t;
            if (t < 0.0001f) {
                v = 0.0001f;
            } else if (t > 2.0f) {
                v = 2.0f;
            }
        }
        s0 = arg0 + 0xBC;
        __base_D_8032B734 = &D_8032B734;
        if (func_803021B8((*__base_D_8032B734) + 0x8F4, s0, arg0[0xB8], a3, 8) != 0) {
            func_803026EC((*__base_D_8032B734) + 0x8F4, s0, 0);
        }
        func_803025E4((*__base_D_8032B734) + 0x8F4, s0, v);
        func_803025AC((*__base_D_8032B734) + 0x8F4, s0, 0.5f);
        func_80302558((*__base_D_8032B734) + 0x8F4, s0, arg2); } while (0);
    }
}
