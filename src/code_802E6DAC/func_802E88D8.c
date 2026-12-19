#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copy_matrix(void *, s32 *);
f32 func_8023499C(void);
s32 func_80287DF8(s32, f32);
s32 func_802AA268(s32, s32 *, s32, s32);
s32 math_mtx4Identity(s32 *);
extern s32 D_8032AA74;

u8 func_802E88D8(u8 *arg0, s32 arg1, f32 arg2) {
    
    f32 sp80[16];
    u8 sp7F;
    
    s32 *temp;
    s32 r;

    sp7F = 1;
    {
        s32 *vt = *(s32 **)((s8 *)*(s32 **)arg0 + 0x1A0);
        temp = *(s32 **)arg0;
        (*(void (**)(void *, void *))((s8 *)vt + 0x64))((s8 *)temp + *(s16 *)((s8 *)vt + 0x60), sp80);
    }
    copy_matrix(arg0 + 0xC, (s32 *)sp80);
    arg0[0xB4] = 1;
    do { if (*(f32 *)(arg0 + 0xF8) <= 5.0f && arg0[0x104] != 0 && *(f32 *)(arg0 + 0x100) <= *(f32 *)(arg0 + 0xF8)) {
      f32 sp6C;
      f32 sp2C[16];
      s32 sp28;
        *(f32 *)(arg0 + 0x100) = *(f32 *)(arg0 + 0xF8) + (func_8023499C() * 1.5f);
        sp28 = D_8032AA74;
        sp6C = (func_8023499C() * 5.0f) + 3.5f;
        math_mtx4Identity((s32 *)sp2C);
        sp2C[12] = sp80[12];
        sp2C[13] = sp80[13];
        sp2C[14] = sp80[14];
        r = func_802AA268(sp28, (s32 *)sp80, 0, 0x3F666666);
        do { if (r != 0) {
            func_80287DF8(r, sp6C);
        } } while (0);
    } } while (0);
join_0:
    if (*(f32 *)(arg0 + 0xF8) >= 5.0f) {
        *(f32 *)(arg0 + 0xFC) = *(f32 *)(arg0 + 0xFC) - (*(f32 *)(arg0 + 0xFC) * arg2);
        *(s16 *)(arg0 + 0x84) = (s16)(s32)(*(f32 *)(arg0 + 0xFC) * 255.0f);
    }
    if (*(f32 *)(arg0 + 0xF8) > 7.0f) {
        sp7F = 0;
        temp = *(s32 **)(arg0 + 0xB8);
        (*(void (**)(void *, f32))((s8 *)temp + 0x54))((s8 *)arg0 + 8 + *(s16 *)((s8 *)temp + 0x50), 0.0f);
    }
    *(f32 *)(arg0 + 0xF8) = *(f32 *)(arg0 + 0xF8) + arg2;
    return sp7F;
    do { r = 0; } while (0); if (r) goto join_0;
}

