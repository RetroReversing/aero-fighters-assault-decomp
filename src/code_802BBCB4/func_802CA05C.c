#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

/* Sets a menu panel's default layout fields and its three option-table pointers. */ /* Sets up a menu panel's default layout and option-table pointers (0x30 bytes of state). */ void func_802CA05C(S_802CA05C *panel) {
    panel->f18 = 4;
    panel->f1B = 0;
    panel->f1C = 2;
    panel->f19 = 5;
    panel->f1A = 5;
    panel->f20 = &D_80327000;
    panel->f24 = &D_80327000;
    panel->f28 = &D_80327048;
    panel->f2C = &D_80327090;
    panel->f30 = 0;
    panel->f32 = panel->f19 - 1;
    panel->f31 = 2;
    panel->f33 = 3;
    panel->f34 = 1;
    panel->f35 = 1;
}

