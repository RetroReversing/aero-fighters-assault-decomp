#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_80327000;
extern s32 D_80327048;
extern s32 D_80327090;

typedef struct S_802CA05C {
    u8 unk_00[0x18];
    u8 f18;
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 pad_1D[3];
    void *f20;
    void *f24;
    void *f28;
    void *f2C;
    u8 f30;
    u8 f31;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 f35;
} S_802CA05C;

void func_802CA05C(S_802CA05C *arg0) {
    arg0->f18 = 4;
    arg0->f1B = 0;
    arg0->f1C = 2;
    arg0->f19 = 5;
    arg0->f1A = 5;
    arg0->f20 = &D_80327000;
    arg0->f24 = &D_80327000;
    arg0->f28 = &D_80327048;
    arg0->f2C = &D_80327090;
    arg0->f30 = 0;
    arg0->f32 = arg0->f19 - 1;
    arg0->f31 = 2;
    arg0->f33 = 3;
    arg0->f34 = 1;
    arg0->f35 = 1;
}

