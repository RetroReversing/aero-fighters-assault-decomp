#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
s32 func_802CA0CC();
s32 func_802CB998();
extern s8 sGameMode;
s32 func_802CCB7C(void *arg0)
{
  u8 var;
  var = 1;
  func_802CB998(arg0, 1);
  if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0))
  {
    switch (*((u8 *) (((s8 *) arg0) + 0x1B)))
    {
      case 0:
        sGameMode = 0x10;
        var = 0;
        break;

      case 1:
        sGameMode = 0x11;
        var = 0;
        break;

      case 3:
        sGameMode = 0x12;
        var = 0;
        break;

      case 4:
        sGameMode = 0x13;
        var = 0;
        break;

      case 6:
        sGameMode = 0x14;
        var = 0;
        break;

      case 8:
        sGameMode = 0x15;
        var = 0;
        break;

      case 9:
        sGameMode = 0x16;
        var = 0;
        break;

      case 5:
        sGameMode = 0x17;
        var = 0;
        break;

      case 2:
        sGameMode = 0x18;
        var = 0;
        break;

      case 7:
        sGameMode = 0x19;
        var = 0;
        break;

      case 10:
        sGameMode = 0x1A;
        var = 0;
        break;

    }

  }
  else
    if (func_80223FC4(0, 0x4000) != 0)
  {
    func_802B183C(*((s32 **) (((s8 *) arg0) + 8)));
    func_802CA0CC(arg0);
    var = 1;
  }
  if (!var)
  {
    func_802B183C(*((s32 **) (((s8 *) arg0) + 8)));
    var = func_802CD1F4(arg0, 8);
  }
  return var & 0xFF;
}


