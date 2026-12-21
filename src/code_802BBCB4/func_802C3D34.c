#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void func_802AAF98(s32, f32 *, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 func_802AD4E8(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
void func_802C47B8(void *);
void func_802C5150(void *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);

void func_802C3D34(void *arg0, f32 arg1) {
    char spA8[0x8];
    f32 spA0[2];
    f32 sp98[2];
    f32 sp54[17];
    f32 sp48[3];
    s32 sp40[2];

    if (func_802AD4E8(*(s32 *)((char *)arg0 + 0), arg0, (s32 *)spA8, &spA0[0], &sp98[0], 2, *(f32 *)((char *)arg0 + 0x154), *(f32 *)((char *)arg0 + 0x15C), *(f32 *)((char *)arg0 + 0x160), *(f32 *)((char *)arg0 + 0x164)) > 0) {
        func_802C5150(arg0, sp54);
        mtxTranslateBy(sp54, 0.0f, 5.0f, 5.0f);
        sp48[2] = sp54[12];
        sp48[1] = sp54[13];
        sp48[0] = sp54[14];
        math_mtx4Identity(sp54);
        sp54[12] = sp48[2];
        sp54[13] = sp48[1];
        sp54[14] = sp48[0];
        func_802C47B8(arg0);
        mtxRotateAxis(sp54, *(f32 *)((char *)arg0 + 0x104) + spA0[0], 0x7A);
        mtxRotateAxis(sp54, *(f32 *)((char *)arg0 + 0x108) + sp98[0], 0x78);
        func_802AAF98(*(s32 *)((char *)arg0 + 0), (s32 *)sp54, 0x53, *(s32 *)((char *)arg0 + 0xE0), 900.0f, 1.0f, 300.0f, 6.0f, *(s32 *)((char *)arg0 + 0x8C), 0x14, 1, 0);
        *(f32 *)((char *)arg0 + 0xF4) = arg1;
        *(s32 *)((char *)arg0 + 0x18C) = *(s32 *)((char *)arg0 + 0x18C) - 1;
    }
}
