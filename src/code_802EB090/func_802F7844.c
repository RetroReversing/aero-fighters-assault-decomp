#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvGfxStatePush(void);
s32 func_8021EC9C(void);
s32 uvGfxStatePop(void);
s32 uvGfxStateSetFlags(s32);
s32 uvGfxStateClearFlags(s32);
s32 func_802EB44C(void *);
s32 drawBestFighterHud(void *);
s32 drawBestFighterScreen(void *);
s32 drawBestFighterPanel(void *);
s32 drawMissionAccomplishedScreen(void *);
s32 func_802EE150(void *);
s32 func_802F1878(void *);
s32 func_802F26BC(void *);
s32 func_802F2CE4(void *);
s32 drawResultsBonusPanel(void *);
s32 func_802F37A0(void *);
s32 func_802F45CC(void *);
s32 func_802F5FF0(void *);
s32 func_80309D6C(s32, s32, s32, s32);
extern u8 sGameMode;

void func_802F7844(void *arg0) {
    s32 var_v0;
    s32 var_v0_2;

    func_80309D6C(0, 0, 0, 0x80);
    uvGfxStatePush();
    uvGfxStateClearFlags(0x400000);
    uvGfxStateSetFlags(0x800000);

    switch (*(u8 *)((s8 *)arg0 + 4)) {
    case 3:
        func_802EB44C(arg0);
        break;
    case 4:
        if (sGameMode == 0xC) {
            var_v0 = 1;
        } else {
            var_v0 = 0;
        }
        if (var_v0 != 0) {
            func_802F1878(arg0);
        } else {
            func_802EE150(arg0);
        }
        break;
    case 12:
        func_802F26BC(arg0);
        break;
    case 10:
        drawBestFighterHud(arg0);
        break;
    case 5:
        if (sGameMode == 0xC) {
            var_v0_2 = 1;
        } else {
            var_v0_2 = 0;
        }
        if (var_v0_2 != 0) {
            drawResultsBonusPanel(arg0);
        } else {
            func_802F2CE4(arg0);
        }
        break;
    case 1:
        func_802F37A0(arg0);
        break;
    case 2:
        switch (*(s32 *)((s8 *)arg0 + 0x1BC)) {
        case 6:
            func_802F45CC(arg0);
            break;
        case 7:
            func_802EB44C(arg0);
            break;
        default:
            func_802F45CC(arg0);
            break;
        }
        break;
    case 6:
        func_802F5FF0(arg0);
        break;
    case 9:
        switch (*(s32 *)((s8 *)arg0 + 0x1BC)) {
        case 6:
            drawBestFighterScreen(arg0);
            break;
        case 7:
            drawBestFighterPanel(arg0);
            break;
        default:
            drawMissionAccomplishedScreen(arg0);
            break;
        }
        break;
    }
    uvGfxStatePop();
    func_8021EC9C();
}
