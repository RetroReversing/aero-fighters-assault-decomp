#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *);
s32 func_802AAF98(s32, s32 *, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 func_802AD4E8(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32);
s32 func_802C47CC(void *, s32, s32 *, s32 *, f32);
s32 func_802C5150(void *, s32 *);
s32 func_802D0154(s32 *, s32, s32);
s32 func_802D0C40(s32, s32);
extern f32 D_80341B20;
void func_802C448C(void *arg0, f32 arg1)
{
    f32 m[16];
    s32 pad1;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 pad2;
    s32 pad3;
    f32 w;
    f32 x;
    f32 y;
    f32 z;

    if (func_802AD4E8(*(s32 *)arg0, arg0, &sp68, &sp64, &sp60, 1, *(f32 *)((char *)arg0 + 0x154), *(f32 *)((char *)arg0 + 0x15C), *(f32 *)((char *)arg0 + 0x160), *(f32 *)((char *)arg0 + 0x164)) > 0) {
        if (*(s32 *)((char *)arg0 + 0x8C) == 1 || *(s32 *)((char *)arg0 + 0x8C) == 5) {
            w = 200.0f;
        } else {
            w = 800.0f;
        }
        func_802C5150(arg0, (s32 *)m);
        x = m[12];
        y = m[13];
        z = m[14];
        math_mtx4Identity((s32 *)m);
        m[12] = x;
        m[13] = y;
        m[14] = z;
        func_802C47CC(arg0, sp68, &sp64, &sp60, 600.0f);
        func_802D0154((s32 *)m, sp64, 0x7A);
        func_802D0154((s32 *)m, sp60, 0x78);
        func_802D0C40(func_802AAF98(*(s32 *)arg0, (s32 *)m, 0x58, 0x41200000, D_80341B20, 2.0f, w, 6.0f, *(s32 *)((char *)arg0 + 0x8C), 5, 1, 0), sp68);
        *(f32 *)((char *)arg0 + 0xF4) = arg1;
    }
}

