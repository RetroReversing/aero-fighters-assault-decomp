#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032700C;
extern u8 D_80327054[];
extern s32 D_8032709C;
extern s32 D_8032AA8C;
extern u8 D_80348B50[];

typedef struct S_802CA21C {
    u8 unk_00[0x18];
    u8 f18;
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 pad_1D[3];
    void *f20;
    void *f24;
    u8 *f28;
    void *f2C;
    u8 f30;
    u8 f31;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 unk_35[0x54];
    u8 f89;
} S_802CA21C;

void func_802CA21C(S_802CA21C *arg0) {
    s32 i;

    arg0->f18 = 2;
    arg0->f19 = 8;
    arg0->f1B = 0;
    arg0->f20 = &D_8032700C;
    arg0->f28 = D_80327054;
    arg0->f2C = &D_8032709C;
    arg0->f30 = 0;
    arg0->f32 = arg0->f19 - 1;
    arg0->f34 = 1;
    for (i = 0; i < 13; i++) {
        arg0->f28[i] = 0;
    }
    arg0->f28[0] = D_80348B50[0x4A] - 1;
    arg0->f28[1] = D_80348B50[0x4B];
    arg0->f28[2] = D_80348B50[0x4E];
    arg0->f28[3] = D_80348B50[0x4F];
    arg0->f28[4] = D_8032AA8C;
    arg0->f89 = 1;
}

