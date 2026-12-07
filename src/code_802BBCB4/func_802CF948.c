#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80234C78(void *, void *, void *);
s32 func_80234D30(void *, void *);

void func_802CF948(void *arg0) {
    f32 sp3C[3];
    f32 sp30[3];
    f32 sp24[3];
    f32 sp18[3];

    sp30[0] = *(f32 *)((s8 *)arg0 + 0x10);
    sp30[1] = *(f32 *)((s8 *)arg0 + 0x14);
    sp30[2] = *(f32 *)((s8 *)arg0 + 0x18);
    sp18[0] = 0.0f;
    sp18[1] = 0.0f;
    sp18[2] = 1.0f;
    func_80234C78(sp3C, sp30, sp18);
    func_80234D30(sp3C, sp3C);
    func_80234C78(sp24, sp3C, sp30);
    *(f32 *)((s8 *)arg0 + 0) = sp3C[0];
    *(f32 *)((s8 *)arg0 + 4) = sp3C[1];
    *(f32 *)((s8 *)arg0 + 8) = sp3C[2];
    *(f32 *)((s8 *)arg0 + 0x20) = sp24[0];
    *(f32 *)((s8 *)arg0 + 0x24) = sp24[1];
    *(f32 *)((s8 *)arg0 + 0x28) = sp24[2];
}
