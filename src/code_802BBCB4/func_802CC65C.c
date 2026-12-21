#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 isButtonJustPressed();
void playMenuClickSound();
s32 setMenuState();
u8 getStartingCoinCount();
s32 getFurthestStageIndex();
s32 resetMenuCursorState();
s32 debugPrintf();
s32 initMenuModelPreview();
s32 func_802CA010();
s32 initMenuPanelState();
s32 initMusicMenuState();
s32 func_802CA300();
s32 func_802CA350();
s32 updateMenuNavigation();
s32 func_8030BFA0();
extern char D_803276A0[];
extern char D_803276E0[];
extern s32 gSlotBase;
extern s8 sGameMode;
extern u8 gMenuCheatEnabled;
extern u8 gCoinCount;
extern u8 D_80348B99;
extern u16 gStageProgressFlags;
/* Runs the selected menu action when the player presses A or Start: dispatches on the menu item kind at +0x1B (start game, save/load checks, and so on) and returns 0 once it has left the menu. */ u8 func_802CC65C(void *menu)
{
  u8 keepMenuOpen;
  s32 stateSeed;
  keepMenuOpen = 1;
  stateSeed = gSlotBase;
  updateMenuNavigation(menu, 1);
  if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0))
  {
    playMenuClickSound(stateSeed);
    switch (*((u8 *) (((char *) menu) + 0x1B)))
    {
      case 0:
        func_802CA350(menu);
        break;

      case 1:
        if (((gStageProgressFlags == 0) || (gStageProgressFlags & 0x400)) || ((gStageProgressFlags & 0x40) && (!(gStageProgressFlags & 0x200))))
      {
        gCoinCount = getStartingCoinCount();
        D_80348B99 = getStartingCoinCount();
        resetMenuCursorState();
        func_8030BFA0(0);
        if (gMenuCheatEnabled != 0)
        {
          func_802CA300(menu);
        }
        else
        {
          sGameMode = 0x10;
          playMenuClickSound(stateSeed);
          keepMenuOpen = setMenuState(menu, 8);
        }
      }
      else
        if (gMenuCheatEnabled != 0)
      {
        func_802CA300(menu);
      }
      else
      {
        func_802CA010(menu);
      }
        break;

      case 2:
        if ((*((u8 *) (((char *) menu) + 0x7C))) != 0)
      {
        initMenuPanelState(menu);
      }
      else
      {
        debugPrintf(D_803276A0);
      }
        break;

      case 3:
        initMenuModelPreview(menu);
        break;

      case 4:
        initMusicMenuState(menu);
        break;

      case 5:
        if ((((u32)gStageProgressFlags) != 0) && !(gStageProgressFlags & 0x400) && (gMenuCheatEnabled == 0) && ((((gStageProgressFlags & 0x40) != 0) && !((gStageProgressFlags & 0x200) != 0)) == 0))
        {
          sGameMode = getFurthestStageIndex();
          *((s8 *) (((char *) menu) + 0x18)) = 0;
          *((s8 *) (((char *) menu) + 0x88)) = 1;
          keepMenuOpen = 0;
        }
        else
        {
          debugPrintf(D_803276E0);
        }
        break;
    }

  }
  else
  {
    isButtonJustPressed(0, 0x4000);
  }
  return keepMenuOpen;
}


