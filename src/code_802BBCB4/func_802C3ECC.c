#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *);                   /* extern */
s32 func_802AAF98(s32, s32 *, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_802AD4E8(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32); /* extern */
s32 func_802C47CC(void *, s32, s32 *, s32 *, f32); /* extern */
s32 func_802C5150(void *, s32 *);           /* extern */
s32 func_802D0154(s32 *, s32, s32);     /* extern */
s32 func_802D0C40(s32, s32);                    /* extern */

void func_802C3ECC(void *arg0, f32 arg1) {
    f32 sp68[16];
    u32 sp64;
    int sp60;
    int sp5C;
    s32 pad[3];
    f32 x;
    f32 y;
    f32 z;

    if (func_802AD4E8((*(s32 *)((char *)(arg0) + 0)), arg0, &sp64, &sp60, &sp5C, 1, (*(f32 *)((char *)(arg0) + 0x154)), (*(f32 *)((char *)(arg0) + 0x15C)), (*(f32 *)((char *)(arg0) + 0x160)), (*(f32 *)((char *)(arg0) + 0x164))) > 0) {
        func_802C5150(arg0, (s32 *)sp68);
        x = sp68[12];
        y = sp68[13];
        z = sp68[14];
        math_mtx4Identity((s32 *)sp68);
        sp68[12] = x;
        sp68[13] = y;
        sp68[14] = z;
        func_802C47CC(arg0, sp64, &sp60, &sp5C, 600.0f);
        func_802D0154((s32 *)sp68, sp60, 0x7A);
        func_802D0154((s32 *)sp68, sp5C, 0x78);
        func_802D0C40(func_802AAF98((*(s32 *)((char *)(arg0) + 0)), (s32 *)sp68, 0x5B, 0.0f, 600.0f, 2.0f, 400.0f, 4.0f, (*(s32 *)((char *)(arg0) + 0x8C)), 0x13, 0, 0), sp64);
        (*(f32 *)((char *)(arg0) + 0xF4)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x18C)) = (s32) ((*(s32 *)((char *)(arg0) + 0x18C)) - 1);
    }
}

