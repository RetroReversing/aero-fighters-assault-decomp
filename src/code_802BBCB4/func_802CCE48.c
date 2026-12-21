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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isButtonJustPressed();
s32 playMenuClickSound();
s32 func_802CA350();
s32 updateMenuNavigation();
u8 setMenuState();
extern s8 sGameMode;
extern u8 sMenuSelectedMode;

/* Mode-select menu update. A/Start on an item stores the chosen mode and switches to game mode 0xE; B goes back. Returns 1 while the menu stays open. */
u8 func_802CCE48(void *menu) {
    u8 result;

    result = 1;
    updateMenuNavigation(menu, 1);
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
        switch (((*(u8 *)((s8 *)menu + 0x1B)))) {
        case 2:
            (*(u8 *)((s8 *)menu + 0x86)) = 3U;
            break;
        case 3:
            (*(u8 *)((s8 *)menu + 0x86)) = 4U;
            break;
        case 1:
            (*(u8 *)((s8 *)menu + 0x86)) = 1U;
            break;
        case 0:
            (*(u8 *)((s8 *)menu + 0x86)) = 2U;
            break;
        }
        sGameMode = 0xE;
        sMenuSelectedMode = (*(u8 *)((s8 *)menu + 0x86));
        result = 0;
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        playMenuClickSound((*(s32 *)((s8 *)menu + 8)));
        func_802CA350(menu);
    }
    if (result == 0) {
        playMenuClickSound((*(s32 *)((s8 *)menu + 8)));
        result = setMenuState(menu, 8);
    }
    return result;
}
