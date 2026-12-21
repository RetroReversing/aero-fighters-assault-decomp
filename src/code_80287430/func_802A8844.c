#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 D_8032AA04;
extern u8 sGameMode;
extern s32 menuCursorFlags;

/* Chooses the next game mode from the current one, using progress and unlock flags, and stores it in sGameMode. */
void func_802A8844(void *gameState) {
    s32 pad;
    s32 nextMode;

    u8 curMode = sGameMode;
    switch (curMode)
    {
    case 31:
        nextMode = 0x20;
        break;
    case 32:
        nextMode = 0x21;
        break;
    case 33:
        nextMode = 0x1E;
        break;
    case 30:
        nextMode = 0x10;
        break;
    case 1:
        nextMode = 0x11;
        break;
    case 2:
    {
        s32 var_v0;
        if (*(s32 *)((s8 *)gameState + 0x4E14) >= 0x19F0A1)
        {
            var_v0 = 0x18;
            nextMode = var_v0;
        }
        else
        {
          var_v0 = 0x12;
            nextMode = var_v0;
        }
        break;
    }
    case 24:
        nextMode = 9;
        break;
    case 9:
        nextMode = 0x12;
        break;
    case 3:
        nextMode = 0x13;
        break;
    case 4:
    {
        s32 var_v0;
        if (D_8032AA04 != 0)
        {
            var_v0 = 0x14;
            nextMode = var_v0;
        }
        else
        {
          var_v0 = 0x17;
            nextMode = var_v0;
        }
        break;
    }
    case 8:
        nextMode = 0x14;
        break;
    case 5:
    {
        s32 var_v0;
        if ((*(u16 *)((s8 *)&menuCursorFlags + 0x52) & 0x80) && (*(u16 *)((s8 *)&menuCursorFlags + 0x52) & 0x100))
        {
            var_v0 = 0x19;
            nextMode = var_v0;
        }
        else
        {
            var_v0 = 0x15;
            nextMode = var_v0;
        }
        break;
    }
    case 10:
        nextMode = 0x15;
        break;
    case 6:
        nextMode = 0x16;
        break;
    case 7:
        nextMode = (*(u16 *)((s8 *)&menuCursorFlags + 0x52) & 0x200) ? 0x1A : 0x22;
        break;
    case 11:
        *(u8 *)((s8 *)&menuCursorFlags + 0x5C) |= 0x20;
        do { nextMode = 0xF; } while (0);
        break;
    case 34:
        nextMode = 0x1F;
        break;
    }
    do { sGameMode = nextMode; } while (0);
}

