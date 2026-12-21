#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 isButtonJustPressed();
s32 playMenuClickSound();
s32 resetMainMenu();
s32 updateMenuNavigation();
u8 setMenuState();
extern s8 sGameMode;
extern u8 sMenuSelectedMode;

/* Per-frame main menu update: moves the cursor, starts the selected mode on A/Start (sets game mode 0xC), resets the menu on B, and otherwise updates the menu state. */ u8 func_802CC538(void *menu) {
    u8 stillActive;
    u8 optionValue;

    stillActive = 1;
    updateMenuNavigation(menu, 2);
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0) || (isButtonJustPressed(1, 0x1000) != 0) || (isButtonJustPressed(1, 0x8000) != 0)) {
        optionValue = *(*(u8 **)((char *)(menu) + 0x28));
        switch (optionValue) {                          /* irregular */
        case 0:
            (*(u8 *)((char *)(menu) + 0x85)) = 2U;
            break;
        case 1:
            (*(u8 *)((char *)(menu) + 0x85)) = 3U;
            break;
        case 2:
            (*(u8 *)((char *)(menu) + 0x85)) = 1U;
            break;
        }
        sGameMode = 0xC;
        sMenuSelectedMode = (*(u8 *)((char *)(menu) + 0x85));
        stillActive = 0;
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        playMenuClickSound((*(s32 *)((char *)(menu) + 8)));
        resetMainMenu(menu);
    }
    if (!stillActive) {
        playMenuClickSound((*(s32 *)((char *)(menu) + 8)));
        stillActive = setMenuState(menu, 9);
    }
    return stillActive;
}

