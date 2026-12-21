#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isButtonJustPressed();
s32 playMenuClickSound();
s32 resetMainMenu();
s32 func_802CA3A8();
s32 updateMenuNavigation();
u8 setMenuState();
extern s8 sGameMode;
extern u8 sMenuSelectedMode;

/* Handles one frame of menu input: A or Start picks the highlighted item (game modes 6 or 7, or a submenu), B goes back; returns whether the menu stays open. */ u8 func_802CCD30(void *menu) {
    u8 keepOpen;
    u8 selection;

    keepOpen = 1;
    updateMenuNavigation(menu, 1);
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
        selection = M2C_FIELD(menu, u8 *, 0x1B);
        switch (selection) {                          /* irregular */
        case 0:
            sGameMode = 0xE;
            M2C_FIELD(menu, u8 *, 0x86) = 6;
            sMenuSelectedMode = M2C_FIELD(menu, u8 *, 0x86);
            keepOpen = 0;
            break;
        case 1:
            sGameMode = 0xE;
            M2C_FIELD(menu, u8 *, 0x86) = 7;
            sMenuSelectedMode = M2C_FIELD(menu, u8 *, 0x86);
            keepOpen = 0;
            break;
        case 2:
            func_802CA3A8(menu);
            break;
        }
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        playMenuClickSound(M2C_FIELD(menu, s32 *, 8));
        resetMainMenu(menu);
    }
    if (keepOpen == 0) {
        playMenuClickSound(M2C_FIELD(menu, s32 *, 8));
        keepOpen = setMenuState(menu, 8);
    }
    return keepOpen;
}

