#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 loadLevelDs(s32);
void resetGameMemory();
void debugPrintf();
void updateGameMode(u8 *);
void initMenuState(void *, void *, void *, void *);
s32 menuRunState(void *);
void updateAudioListener(void *, s32, void *);
void updateEmitterSlots(void *);
void math_mtx4Identity(void *);
extern u8 D_80325DA4[];
extern u8 D_80325DB8[];
extern u8 D_80325DF8[];
extern u8 D_80325E10[];
extern u8 D_80325E28[];
extern u8 D_80325E40[];
extern u8 D_80325E5C[];
extern u8 *gSlotBase;

/* Runs one menu step when the game's pending-menu flag is set and the menu object is idle: state 0 tears the menu down and returns to the game mode, state 1 runs the menu's in-game step. */ void func_802A71CC(u8 *game) {
    f32 identityMtx[16];
    u8 *menuObj;

    if ((*(u8 *)(game + 0x3343) != 0) && (menuObj = game + 0x32BC, menuRunState(menuObj) == 0)) {
        switch (*(u8 *)(game + 0x32D4)) {
        case 0:
            debugPrintf(D_80325DA4);
            math_mtx4Identity(identityMtx);
            menuObj = game + 0x8F4;
            updateEmitterSlots(menuObj);
            updateAudioListener(menuObj, 0, identityMtx);
            *(u8 *)(game + 0x3343) = 0;
            if (*(u8 *)(gSlotBase + 0x8F0) != 0) {
                debugPrintf(D_80325DB8, D_80325DF8);
            }
            debugPrintf(D_80325E10, D_80325E28);
            resetGameMemory();
            loadLevelDs(0x14);
            updateGameMode(game);
            debugPrintf(D_80325E40);
            break;
        case 1:
            debugPrintf(D_80325E5C);
            initMenuState(menuObj, game, game + 0x3350, game + 0x340C);
            break;
        }
    }
}
