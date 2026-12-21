#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvGfxStatePush(void);
s32 flushSpriteDrawRequests(void);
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
s32 drawPlayfieldOverlay(s32, s32, s32, s32);
extern u8 sGameMode;

/* Draws the results or mission screen for the current screen kind, picking the drawer for the game mode; then restores the graphics state. */ void func_802F7844(void *screen) {
    s32 inAltMode;
    s32 inAltModeB;

    drawPlayfieldOverlay(0, 0, 0, 0x80);
    uvGfxStatePush();
    uvGfxStateClearFlags(0x400000);
    uvGfxStateSetFlags(0x800000);

    switch (*(u8 *)((s8 *)screen + 4)) {
    case 3:
        func_802EB44C(screen);
        break;
    case 4:
        if (sGameMode == 0xC) {
            inAltMode = 1;
        } else {
            inAltMode = 0;
        }
        if (inAltMode != 0) {
            func_802F1878(screen);
        } else {
            func_802EE150(screen);
        }
        break;
    case 12:
        func_802F26BC(screen);
        break;
    case 10:
        drawBestFighterHud(screen);
        break;
    case 5:
        if (sGameMode == 0xC) {
            inAltModeB = 1;
        } else {
            inAltModeB = 0;
        }
        if (inAltModeB != 0) {
            drawResultsBonusPanel(screen);
        } else {
            func_802F2CE4(screen);
        }
        break;
    case 1:
        func_802F37A0(screen);
        break;
    case 2:
        switch (*(s32 *)((s8 *)screen + 0x1BC)) {
        case 6:
            func_802F45CC(screen);
            break;
        case 7:
            func_802EB44C(screen);
            break;
        default:
            func_802F45CC(screen);
            break;
        }
        break;
    case 6:
        func_802F5FF0(screen);
        break;
    case 9:
        switch (*(s32 *)((s8 *)screen + 0x1BC)) {
        case 6:
            drawBestFighterScreen(screen);
            break;
        case 7:
            drawBestFighterPanel(screen);
            break;
        default:
            drawMissionAccomplishedScreen(screen);
            break;
        }
        break;
    }
    uvGfxStatePop();
    flushSpriteDrawRequests();
}
