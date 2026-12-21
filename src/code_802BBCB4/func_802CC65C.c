#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
u8 func_8030990C();
s32 func_8030A2A8();
s32 func_8030BF18();
s32 debugPrintf();
s32 func_802C9D00();
s32 func_802CA010();
s32 func_802CA05C();
s32 func_802CA21C();
s32 func_802CA300();
s32 func_802CA350();
s32 func_802CB998();
s32 func_8030BFA0();
extern char D_803276A0[];
extern char D_803276E0[];
extern s32 D_8032AA74;
extern s8 sGameMode;
extern u8 D_8032AA90;
extern u8 D_80348B98;
extern u8 D_80348B99;
extern u16 D_80348BA2;
/* Runs the selected menu action when the player presses A or Start: dispatches on the menu item kind at +0x1B (start game, save/load checks, and so on) and returns 0 once it has left the menu. */ u8 func_802CC65C(void *menu)
{
  u8 keepMenuOpen;
  s32 stateSeed;
  keepMenuOpen = 1;
  stateSeed = D_8032AA74;
  func_802CB998(menu, 1);
  if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0))
  {
    func_802B183C(stateSeed);
    switch (*((u8 *) (((char *) menu) + 0x1B)))
    {
      case 0:
        func_802CA350(menu);
        break;

      case 1:
        if (((D_80348BA2 == 0) || (D_80348BA2 & 0x400)) || ((D_80348BA2 & 0x40) && (!(D_80348BA2 & 0x200))))
      {
        D_80348B98 = func_8030990C();
        D_80348B99 = func_8030990C();
        func_8030BF18();
        func_8030BFA0(0);
        if (D_8032AA90 != 0)
        {
          func_802CA300(menu);
        }
        else
        {
          sGameMode = 0x10;
          func_802B183C(stateSeed);
          keepMenuOpen = func_802CD1F4(menu, 8);
        }
      }
      else
        if (D_8032AA90 != 0)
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
        func_802CA05C(menu);
      }
      else
      {
        debugPrintf(D_803276A0);
      }
        break;

      case 3:
        func_802C9D00(menu);
        break;

      case 4:
        func_802CA21C(menu);
        break;

      case 5:
        if ((((u32)D_80348BA2) != 0) && !(D_80348BA2 & 0x400) && (D_8032AA90 == 0) && ((((D_80348BA2 & 0x40) != 0) && !((D_80348BA2 & 0x200) != 0)) == 0))
        {
          sGameMode = func_8030A2A8();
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
    func_80223FC4(0, 0x4000);
  }
  return keepMenuOpen;
}


