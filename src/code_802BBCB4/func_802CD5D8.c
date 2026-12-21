#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021EC9C();
s32 func_8022149C(s32 *);
s32 func_80221B2C(s32 *);
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 math_mtx4Ortho(s32 *, f32, f32, f32, f32);
s32 func_802CA400(void *);
s32 func_802CA4E8(void *);
s32 func_802CA7AC(void *);
s32 func_802CA8E4(void *);
s32 func_802CAA44(void *);
s32 func_802CAC54(void *);
s32 func_802CADF8(void *);
s32 func_802CB4E4(void *);
s32 func_802CB5A8(void *);
s32 func_802CB66C(void *);
s32 drawPilotSelectScreen(s32);
s32 drawFighterSelectMenu(s32);
s32 math_mtx4Identity(s32 *);

void func_802CD5D8(void *arg0) {
    s32 sp68[16];
    s32 sp28[16];

    uvGfxStatePush();
    math_mtx4Ortho(&sp68, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(&sp68);
    math_mtx4Identity(&sp28);
    func_8022149C(&sp28);
    uvGfxStateSetFlags(0xC20000);
    switch (((*(u8 *)((s8 *)arg0 + 0x18)))) {
    case 1:
        func_802CAC54(arg0);
        break;
    case 2:
        func_802CADF8(arg0);
        break;
    case 3:
        func_802CA4E8(arg0);
        break;
    case 11:
        func_802CA7AC(arg0);
        break;
    case 12:
        func_802CA8E4(arg0);
        break;
    case 4:
        func_802CAA44(arg0);
        break;
    case 5:
        func_802CA400(arg0);
        break;
    case 6:
        func_802CB5A8(arg0);
        break;
    case 7:
        func_802CB66C(arg0);
        break;
    case 10:
        func_802CB4E4(arg0);
        break;
    case 8:
        drawPilotSelectScreen((*(s32 *)((s8 *)arg0 + 0xC)));
        break;
    case 9:
        drawFighterSelectMenu((*(s32 *)((s8 *)arg0 + 0x10)));
        break;
    }
    uvGfxStatePop();
    func_8021EC9C();
}

