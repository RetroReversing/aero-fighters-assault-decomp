/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 loadSfxBank();
s32 loadMusicBank();
s32 formatText();
s32 debugPrintf();
s32 initGameplayState();
s32 setupStageViewport();
s32 loadSaveFromEeprom();
s32 setMenuCursorDefaults();
extern char D_80326518[];
extern char D_80326548[];
extern char D_80326554[];
extern char D_80326560[];
extern char D_80326578[];
extern s8 sGameMode;
extern s8 gCraftSideExtraFlags;

/* Logs the build banner, sets up the viewport and gameplay state, and switches the game mode to the gameplay state. */ void createGameState(void *game) {
    char buildInfo[0x64];

    formatText(buildInfo, D_80326518, D_80326548, D_80326554);
    debugPrintf(D_80326560, buildInfo);
    setupStageViewport(game);
    sGameMode = 1;
    setMenuCursorDefaults();
    loadSfxBank(0);
    loadMusicBank(0);
    debugPrintf(D_80326578);
    sGameMode = 0x1F;
    initGameplayState(game);
    (*(s32 *)((char *)(game) + 0x32A4)) = 1;
    (*(f32 *)((char *)(game) + 0x32B0)) = 1.0f;
    gCraftSideExtraFlags = 0;
    loadSaveFromEeprom(0);
}
