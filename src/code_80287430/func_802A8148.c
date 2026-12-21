#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 sGameMode;
extern u8 gMenuCheatEnabled;
extern s16 gStageProgressFlags;

s32 stopAllPortRumble(void);
s32 setSubSlotState(void *, s32);
s32 selectNextGameMode(void *);
void *func_802A8C48(void *);
s32 teardownStageState(void *);
s32 initGameState(void *);
s32 initGameplayState(void *);
s32 initMenuState(void *, void *, void *, void *);
s32 func_802F7444(void *, s32);
s32 resetStageState(void *);
s32 func_802F7A50(void *, s32, s32);
s32 func_8030BFA0(s32);

/* Drives the stage transition while the game is in phase 4 or 8: starts the loader screen, waits for it to finish, then tears down the old stage and builds the next one. */
void func_802A8148(u8 *gameState)
{
    s32 phase;
    s32 loaderOrScreen;

    phase = *(s32 *)(gameState + 0x32A4);
    if (phase == 4 || phase == 8) {
        loaderOrScreen = (u32) (gameState + 0x6D0);
        if (gameState[0x78C] != 0) {
            if (!(func_802F7A50(((u8 *) loaderOrScreen), *(s32 *)(gameState + 0x32A8), *(s32 *)(gameState + 0x32B0)) & 0xFF)) {
                func_8030BFA0(0);
                resetStageState(((u8 *) loaderOrScreen));
                gameState[0x78C] = 0;
                teardownStageState(gameState);
                if (gMenuCheatEnabled != 0) {
                    *(s32 *)(gameState + 0x32A4) = 2;
                    initMenuState(gameState + 0x32BC, gameState, gameState + 0x3350, gameState + 0x340C);
                    gameState[0x3343] = 1;
                    return;
                }
                switch (sGameMode) {
                    case 0xC:
                    case 0xD:
                    case 0xE:
                        *(s32 *)(gameState + 0x32A4) = 2;
                        initMenuState(gameState + 0x32BC, gameState, gameState + 0x3350, gameState + 0x340C);
                        gameState[0x3343] = 1;
                        return;
                }
                if (gameState[0x3624] != 5) {
                    s32 *stageObj;
                    do { do { do { do { stageObj = *(s32 **)(gameState + 0x65FC); } while (0); } while (0); } while (0); } while (0);
                    if (stageObj != NULL) {
                        ((void (*)(void *, s32))*(s32 *)(*(s32 *)((u8 *)stageObj + 0x6C) + 0xC))(*(s16 *)(*(s32 *)((u8 *)stageObj + 0x6C) + 8) + (u8 *)stageObj, 3);
                    }
                    stopAllPortRumble();
                    *(s32 **)(gameState + 0x65FC) = NULL;
                    initGameState(gameState);
                    selectNextGameMode(gameState);
                    *(s32 *)(gameState + 0x32A4) = 3;
                    *(s32 **)(gameState + 0x65FC) = func_802A8C48(gameState);
                    if (sGameMode == 0xC || sGameMode == 0xD || sGameMode == 0xE || sGameMode == 0x22) {
                        if (sGameMode == 0x22) {
                            gStageProgressFlags = 0;
                        }
                        initGameplayState(gameState);
                        return;
                    }
                    stageObj = *(s32 **)(gameState + 0x65FC);
                    {
                        f32 stageTime;
                        stageTime = *(f32 *)(gameState + 0x32A8);
                        ((void (*)(void *, void *, f32))*(s32 *)(*(s32 *)((u8 *)stageObj + 0x6C) + 0x24))(*(s16 *)(*(s32 *)((u8 *)stageObj + 0x6C) + 0x20) + (u8 *)stageObj, gameState, stageTime);
                    }
                    setSubSlotState(gameState + 0x78, 2);
                    return;
                }
                *(s32 *)(gameState + 0x32A4) = 2;
                initMenuState(gameState + 0x32BC, gameState, gameState + 0x3350, gameState + 0x340C);
                gameState[0x3343] = 1;
            }
        } else {
            switch (sGameMode) {
                default:
                    loaderOrScreen = phase;
                    break;
                case 0xd:
                    loaderOrScreen = 3;
                    break;
                case 0xe:
                    loaderOrScreen = 2;
                    break;
            }
            func_802F7444(gameState + 0x6D0, loaderOrScreen);
            gameState[0x78C] = 1;
        }
    }
}
