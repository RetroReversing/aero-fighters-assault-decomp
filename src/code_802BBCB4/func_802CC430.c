#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isButtonJustPressed();
void playMenuClickSound();
s32 setMenuState();
s32 resetMenuCursorState();
s32 resetMainMenu();
s32 func_802CA300();
s32 updateMenuNavigation();
s32 func_8030BFA0();
extern s8 sGameMode;
extern u8 gMenuCheatEnabled;

/* Per-frame input handling for the main menu: A/Start runs the highlighted entry, B returns to the previous menu. Returns 1 while the menu stays open. */ u8 func_802CC430(void *menu) {
    u8 result;
    u8 action;

    result = 1;
    updateMenuNavigation(menu, 1);
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
        do { do { do { do { action = *M2C_FIELD(menu, u8 **, 0x28); } while (0); } while (0); } while (0); } while (0);
        if (action == 0) {
            resetMenuCursorState();
            func_8030BFA0(0);
            if (gMenuCheatEnabled != 0) {
                func_802CA300(menu);
            } else {
                sGameMode = 0x10;
                playMenuClickSound(M2C_FIELD(menu, s32 *, 8));
                result = setMenuState(menu, 8);
            }
            action = *M2C_FIELD(menu, u8 **, 0x28);
        }
        if (action == 1) {
            resetMainMenu(menu);
        }
        playMenuClickSound(M2C_FIELD(menu, s32 *, 8));
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        playMenuClickSound(M2C_FIELD(menu, s32 *, 8));
        resetMainMenu(menu);
    }
    return result;
}

