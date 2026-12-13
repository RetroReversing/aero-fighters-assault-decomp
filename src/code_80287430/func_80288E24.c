#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_8021B240(s32, s32, s32, s32);
extern f32 func_80316B10(s8 *, s32, f32, f32);
extern s32 func_802AA9B0(s32, s32 *);
extern void func_80289BDC(s32, s32);
extern void func_80289DF8(s32, f32, s32, f32, f32, f32, f32);
extern s32 D_8032B734;

typedef struct {
    unsigned m0;
    int m4;
    char pad8[0x3C];
    u32 m44;
    char pad48[0x4];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0x9E4];
    f32 mB88;
    f32 mB8C;
    char padB90[0x4];
    s32 mB94;
    s8 mB98;
} Rec_func_80288E24_arg0;

s32 func_80288E24(s8 *arg0, f32 fA, f32 fB, s32 arg3) {
    f32 v;
    long sp78;
    register Rec_func_80288E24_arg0 *a = (Rec_func_80288E24_arg0 *) arg0;
    s32 sp34[16];

    v = 0.0f;
    sp78 = 0;
    switch (arg3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        v = func_80316B10(arg0, a->m44, fB, fA);
        break;
    case 6:
    case 7:
        if (0.0f < a->mB88) {
            v = func_80316B10(arg0, a->m44, fB, fA);
            a->mB88 = a->mB88 - v;
            if (a->mB88 <= 0.0f) {
                func_8021B240(a->m4, 2, 10, 0);
                func_8021B240(a->m4, 3, 6, 0);
            }
        }
        break;
    case 8:
    case 9:
        if (0.0f < a->mB8C) {
            v = func_80316B10(arg0, a->m44, fB, fA);
            a->mB8C = a->mB8C - v;
            if (a->mB8C <= 0.0f) {
                func_8021B240(a->m4, 2, 12, 0);
                func_8021B240(a->m4, 3, 8, 0);
            }
        }
        break;
    }
    a->m4C = a->m4C - v;
    if (a->m4C <= 2.0f) {
        a->m4C = 2.0f;
        sp78 = a->m0;
        a->m0 = 0;
        if (a->mB94 == 0) {
            (*(s32 (**)(s8 *, s32 *))((s8 *) a->m1A0 + 0x64))(*(s16 *)((s8 *) a->m1A0 + 0x60) + arg0, sp34);
            a->mB94 = func_802AA9B0(D_8032B734, sp34);
        }
        if (a->mB94 != 0) {
            func_80289BDC(a->mB94, 0x42480000);
            func_80289DF8(a->mB94, 1.0f, 0x3E800000, 0.0f, 1.0f, 1.0f, 0.75f);
        }
        a->mB98 = 1;
    }
    return sp78;
}

