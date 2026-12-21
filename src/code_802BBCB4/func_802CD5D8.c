#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 flushSpriteDrawRequests();
s32 func_8022149C(s32 *);
s32 uploadModelMtx(s32 *);
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 math_mtx4Ortho(s32 *, f32, f32, f32, f32);
s32 drawBossAttackScreen(void *);
s32 drawControllerConfigMenu(void *);
s32 drawDeleteSaveScreen(void *);
s32 drawEraseSaveConfirm(void *);
s32 func_802CAA44(void *);
s32 func_802CAC54(void *);
s32 func_802CADF8(void *);
s32 func_802CB4E4(void *);
s32 func_802CB5A8(void *);
s32 func_802CB66C(void *);
s32 drawPilotSelectScreen(s32);
s32 drawFighterSelectMenu(s32);
s32 math_mtx4Identity(s32 *);

/* Draws the active menu screen: sets up a 2D ortho projection and identity view, then dispatches on the menu state byte at +0x18. */ void func_802CD5D8(void *menu) {
    s32 projMtx[16];
    s32 viewMtx[16];

    uvGfxStatePush();
    math_mtx4Ortho(&projMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(&projMtx);
    math_mtx4Identity(&viewMtx);
    func_8022149C(&viewMtx);
    uvGfxStateSetFlags(0xC20000);
    switch (((*(u8 *)((s8 *)menu + 0x18)))) {
    case 1:
        func_802CAC54(menu);
        break;
    case 2:
        func_802CADF8(menu);
        break;
    case 3:
        drawControllerConfigMenu(menu);
        break;
    case 11:
        drawDeleteSaveScreen(menu);
        break;
    case 12:
        drawEraseSaveConfirm(menu);
        break;
    case 4:
        func_802CAA44(menu);
        break;
    case 5:
        drawBossAttackScreen(menu);
        break;
    case 6:
        func_802CB5A8(menu);
        break;
    case 7:
        func_802CB66C(menu);
        break;
    case 10:
        func_802CB4E4(menu);
        break;
    case 8:
        drawPilotSelectScreen((*(s32 *)((s8 *)menu + 0xC)));
        break;
    case 9:
        drawFighterSelectMenu((*(s32 *)((s8 *)menu + 0x10)));
        break;
    }
    uvGfxStatePop();
    flushSpriteDrawRequests();
}

