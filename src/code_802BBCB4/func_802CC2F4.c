#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *D_8032AA94;
extern void *D_8032AAC8;
extern u8 menuCursorFlags[];
extern u8 D_80348B58[];
extern u8 gEntityFlags[];
s32 isButtonJustPressed(s32, s32);
void playMenuClickSound(s32);
void initPadButtonMasks(void *);
s32 resetMenuCursorState(void);
void resetMainMenu(void *);
void updateMenuNavigation(s32, s32);
void func_8030BFA0(s32);

/* Per-frame menu input: A/Start confirms (resetting the saved state when it is the first option) and plays the click; B backs out. Always returns 1. */ s32 func_802CC2F4(void *menu) {
    s32 state;

    updateMenuNavigation(menu, 1);
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
        state = **(u8 **)((s8 *)menu + 0x28);
        if (state == 0) {
            resetMenuCursorState();
            *(s16 *)(menuCursorFlags + 0) = 0;
            *(s8 *)(menuCursorFlags + 0x67) = 0;
            *(s8 *)(menuCursorFlags + 0x68) = 0;
            *(s8 *)(menuCursorFlags + 0x69) = 0;
            *(s8 *)(menuCursorFlags + 0x6A) = 0;
            *(s8 *)(menuCursorFlags + 0x6B) = 0;
            *(s8 *)(menuCursorFlags + 0x5C) = 0;
            *(s16 *)(0 + (s32) gEntityFlags) = 0;
            *(s16 *)(gEntityFlags + 2) = 0;
            *(s16 *)(gEntityFlags + 4) = 0;
            *(s32 *)(0 + (s32) D_80348B58) = 0;
            *(s32 *)(D_80348B58 + 4) = 0;
            *(s32 *)(D_80348B58 + 8) = 0;
            *(s32 *)(menuCursorFlags + 0x30) = 0;
            *(s32 *)(menuCursorFlags + 0x28) = 0;
            *(s32 *)(menuCursorFlags + 0x38) = 0;
            *(s32 *)(menuCursorFlags + 0x40) = 0;
            *(s8 *)(menuCursorFlags + 0x66) = 0;
            initPadButtonMasks(&D_8032AA94);
            initPadButtonMasks(&D_8032AAC8);
            func_8030BFA0(0);
            resetMainMenu(menu);
            state = **(u8 **)((s8 *)menu + 0x28);
        }
        if (state == 1) {
            resetMainMenu(menu);
        }
        playMenuClickSound(*(s32 *)((s8 *)menu + 8));
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        playMenuClickSound(*(s32 *)((s8 *)menu + 8));
        resetMainMenu(menu);
    }
    return 1;
}

