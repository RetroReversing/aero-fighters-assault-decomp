#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void func_8029EFE0(void *, s32);
void func_8029F11C(void *, f32, f32, f32, f32, f32, f32);
extern s32 D_803246E4;
extern s32 D_8032AA74;

void func_8029EE1C(u8 *arg0, u8 *arg1)
{
    f32 zero;
    s32 i;
    u8 *s4;
    u8 *s0;
    u8 *s1;
    u8 *s2;
    u8 *s5;
    void (*fn)(void *, f32);
    f32 fa;
    f32 fb;
    f32 fc;

    if (D_803246E4 == 0) {
        D_803246E4 = D_8032AA74;
    }
    zero = 0.0f;
    i = 0;
    s0 = arg0;
    s4 = arg0 + 4;
    s1 = arg0;
    s5 = arg1;
    *(f32 *) (arg0 + 0x1388) = zero;
    do {
        s2 = *(u8 **) (s0 + 0xB0);
        fn = *(void (**)(void *, f32)) (s2 + 0x1C);
        ((void (*)(void *, f32))(*(s32 *)(s2 + 0x1C)))(s0 + *(s16 *) (s2 + 0x18), zero);
        s2 = s0;
        copy_matrix(s4, s5);
        s2[0xAC] = 1;
        fc = *(f32 *) (s5 + 0x30); fb = *(f32 *) (s5 + 0x34); fa = *(f32 *) (s5 + 0x38);
        i += 0x1DC;
        s0 += 0x1DC;
        s4 += 0x1DC;
        s1 += 0xC;
        *(f32 *) (s1 + 0x130C) = fa;
        *(f32 *) (s1 + 0x1308) = fb;
        *(f32 *) (s1 + 0x1304) = fc;
    } while (i != 0x1298);
    func_8029EFE0(arg0, 0x41F00000);
    func_8029F11C(arg0, 1.0f, 1.0f, 0.5f, 1.0f, 0.5f, 0.5f);
}

