#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021178C();
s32 uvDobjSetModel();
void func_8028D0DC(void *a);
void func_8028D160(void *a, f32 b);
extern char D_803235C4[];
extern char D_803235CC[];
extern char D_803235D4[];
extern void *D_8032AA74;
extern f32 D_8033EE04;
extern f32 D_8033EE08;
extern f32 D_8033EE0C;

typedef struct { s32 a; s32 b; u8 c; } Arg1;
void func_8028DBE8(void *arg0, Arg1 arg1) {
    f32 sp34;

    func_8021178C(arg1.a, 1, &sp34, 0);
    uvDobjSetModel(*(s32 *)((s8 *)arg0 + 0x1B0), 0xFFFF);
    uvDobjSetModel(*(s32 *)((s8 *)arg0 + 0x1B0), arg1.a);
    *(s32 *)((s8 *)arg0 + 0x1BC) = arg1.b;
    *(f32 *)((s8 *)arg0 + 0x1C4) = -2.0f;
    *(f32 *)((s8 *)arg0 + 0x1C8) = 20.0f;
    *(f32 *)((s8 *)arg0 + 0x1CC) = -0.5f;
    *(f32 *)((s8 *)arg0 + 0x1D0) = D_8033EE04;
    switch (arg1.c) {
    case 1:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)D_803235C4;
        func_8028D0DC(arg0);
        *(f32 *)((s8 *)arg0 + 0x1C4) = -5.0f;
        *(f32 *)((s8 *)arg0 + 0x1CC) = -5.0f;
        *(f32 *)((s8 *)arg0 + 0x1C8) = 50.0f;
        *(f32 *)((s8 *)arg0 + 0x1D0) = D_8033EE08;
        break;
    case 2:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)D_803235CC;
        break;
    case 3:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)D_803235D4;
        break;
    }
    *(f32 *)((s8 *)arg0 + 0x1B8) = (10.0f / sp34) * 0.5f;
    if (*(f32 *)((s8 *)arg0 + 0x1B8) < 0.1f) {
        *(f32 *)((s8 *)arg0 + 0x1B8) = 0.1f;
    }
    {
        void *p = D_8032AA74;
        f32 f = *(f32 *)((s8 *)p + 0x32A8);
        func_8028D160(arg0, f);
    }
}

