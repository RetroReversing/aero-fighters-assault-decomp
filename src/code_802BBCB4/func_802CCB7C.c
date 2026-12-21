#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isButtonJustPressed();
void playMenuClickSound();
s32 setMenuState();
s32 resetMainMenu();
s32 updateMenuNavigation();
extern s8 sGameMode;
/**
 * Names and comment for updateVehicleSelectInput.
 */
/* Select-screen input: a confirm button (0x1000/0x8000) sets sGameMode from the entry's type byte and returns the setMenuState result; 0x4000 backs out to the previous menu; with no input it returns 1 (keep selecting). */ s32 func_802CCB7C(void *entry)
{
  u8 keepSelectState;
  keepSelectState = 1;
  updateMenuNavigation(entry, 1);
  if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0))
  {
    switch (*((u8 *) (((s8 *) entry) + 0x1B)))
    {
      case 0:
        sGameMode = 0x10;
        keepSelectState = 0;
        break;

      case 1:
        sGameMode = 0x11;
        keepSelectState = 0;
        break;

      case 3:
        sGameMode = 0x12;
        keepSelectState = 0;
        break;

      case 4:
        sGameMode = 0x13;
        keepSelectState = 0;
        break;

      case 6:
        sGameMode = 0x14;
        keepSelectState = 0;
        break;

      case 8:
        sGameMode = 0x15;
        keepSelectState = 0;
        break;

      case 9:
        sGameMode = 0x16;
        keepSelectState = 0;
        break;

      case 5:
        sGameMode = 0x17;
        keepSelectState = 0;
        break;

      case 2:
        sGameMode = 0x18;
        keepSelectState = 0;
        break;

      case 7:
        sGameMode = 0x19;
        keepSelectState = 0;
        break;

      case 10:
        sGameMode = 0x1A;
        keepSelectState = 0;
        break;

    }

  }
  else
    if (isButtonJustPressed(0, 0x4000) != 0)
  {
    playMenuClickSound(*((s32 **) (((s8 *) entry) + 8)));
    resetMainMenu(entry);
    keepSelectState = 1;
  }
  if (!keepSelectState)
  {
    playMenuClickSound(*((s32 **) (((s8 *) entry) + 8)));
    keepSelectState = setMenuState(entry, 8);
  }
  return keepSelectState & 0xFF;
}


