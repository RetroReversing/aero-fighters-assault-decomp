void uvGfxStatePush(void);
s32 flushSpriteDrawRequests(void);
s32 uvGfxStatePop(void);
s32 uvGfxStateSetFlags(s32);
s32 uvGfxStateClearFlags(s32);
s32 drawResultsCounters(void *);
s32 drawBestFighterHud(void *);
s32 drawBestFighterScreen(void *);
s32 drawBestFighterPanel(void *);
s32 drawMissionAccomplishedScreen(void *);
s32 drawResultsTable(void *);
s32 func_802F1878(void *);
s32 drawResultsBannerScreen(void *);
s32 drawBonusTallyScreen(void *);
s32 drawResultsBonusPanel(void *);
s32 drawBestFighterRanking(void *);
s32 drawMissionResults(void *);
s32 drawBonusTallyPanel(void *);
s32 drawPlayfieldOverlay(s32, s32, s32, s32);
extern u8 sGameMode;

/* Draws the results or mission screen for the current screen kind, picking the drawer for the game mode; then restores the graphics state. */ void drawResultsScreenByMode(void *screen) {
    s32 inAltMode;
    s32 inAltModeB;

    drawPlayfieldOverlay(0, 0, 0, 0x80);
    uvGfxStatePush();
    uvGfxStateClearFlags(0x400000);
    uvGfxStateSetFlags(0x800000);

    switch (*(u8 *)((s8 *)screen + 4)) {
    case 3:
        drawResultsCounters(screen);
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
            drawResultsTable(screen);
        }
        break;
    case 12:
        drawResultsBannerScreen(screen);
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
            drawBonusTallyScreen(screen);
        }
        break;
    case 1:
        drawBestFighterRanking(screen);
        break;
    case 2:
        switch (*(s32 *)((s8 *)screen + 0x1BC)) {
        case 6:
            drawMissionResults(screen);
            break;
        case 7:
            drawResultsCounters(screen);
            break;
        default:
            drawMissionResults(screen);
            break;
        }
        break;
    case 6:
        drawBonusTallyPanel(screen);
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
