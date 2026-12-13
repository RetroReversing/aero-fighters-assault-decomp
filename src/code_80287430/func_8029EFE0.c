#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef void (*TblFn)(void *, f32);

extern f32 D_803406F0;
f32 func_8023499C(void);

void func_8029EFE0(u8 *arg0, f32 arg1) {
    s32 i;
    u8 *s1;
    f32 f1;
    f32 f2;
    void *t;
    f32 half;
    f32 *p1;
    f32 *p2;
    f32 *p3;
    f32 *tmp;

    *(f32 *)(arg0 + 0x138C) = arg1;
    half = 0.5f;
    f1 = arg1 * (f32)2;
    f2 = arg1 * 0.33333334f;
    s1 = arg0;
    i = 0;
    p1 = (f32 *)(arg0 + 0x1298);
    p2 = (f32 *)(arg0 + 0x129C);
    p3 = (f32 *)(arg0 + 0x12A0);
    for (;;) {
        t = *(void **)(s1 + 0xB0);
        ((TblFn)(*(s32 *)((u8 *)t + 0x54)))(s1 + *(s16 *)((u8 *)t + 0x50), f1);
        t = *(void **)(s1 + 0xB0);
        ((TblFn)(*(s32 *)((u8 *)t + 0x6C)))(s1 + *(s16 *)((u8 *)t + 0x68), f2);
        *p1 = *(f32 *)(arg0 + 0x138C) * (func_8023499C() - half);
        *p2 = *(f32 *)(arg0 + 0x138C) * (func_8023499C() - half);
        tmp = p3;
        *tmp = *(f32 *)(arg0 + 0x138C) * (func_8023499C() + half);
        i += 0xC;
        s1 += 0x1DC;
        p1 = (f32 *)((u8 *)p1 + 0xC);
        p2 = (f32 *)((u8 *)p2 + 0xC);
        p3 = (f32 *)((u8 *)p3 + 0xC);
        if (i == 0x78) break;
    }
}

