#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
u8 func_8030990C();
s32 func_8030A2A8();
s32 func_8030BF18();
s32 func_80231A24();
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
extern s8 D_8032AA80;
extern u8 D_8032AA90;
extern u8 D_80348B98;
extern u8 D_80348B99;
extern u16 D_80348BA2;
u8 func_802CC65C(void *arg0)
{
  u8 sp1F;
  s32 sp18;
  sp1F = 1;
  sp18 = D_8032AA74;
  func_802CB998(arg0, 1);
  if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0))
  {
    func_802B183C(sp18);
    switch (*((u8 *) (((char *) arg0) + 0x1B)))
    {
      case 0:
        func_802CA350(arg0);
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
          func_802CA300(arg0);
        }
        else
        {
          D_8032AA80 = 0x10;
          func_802B183C(sp18);
          sp1F = func_802CD1F4(arg0, 8);
        }
      }
      else
        if (D_8032AA90 != 0)
      {
        func_802CA300(arg0);
      }
      else
      {
        func_802CA010(arg0);
      }
        break;

      case 2:
        if ((*((u8 *) (((char *) arg0) + 0x7C))) != 0)
      {
        func_802CA05C(arg0);
      }
      else
      {
        func_80231A24(D_803276A0);
      }
        break;

      case 3:
        func_802C9D00(arg0);
        break;

      case 4:
        func_802CA21C(arg0);
        break;

      case 5:
        if ((((u32)D_80348BA2) != 0) && !(D_80348BA2 & 0x400) && (D_8032AA90 == 0) && ((((D_80348BA2 & 0x40) != 0) && !((D_80348BA2 & 0x200) != 0)) == 0))
        {
          D_8032AA80 = func_8030A2A8();
          *((s8 *) (((char *) arg0) + 0x18)) = 0;
          *((s8 *) (((char *) arg0) + 0x88)) = 1;
          sp1F = 0;
        }
        else
        {
          func_80231A24(D_803276E0);
        }
        break;
    }

  }
  else
  {
    func_80223FC4(0, 0x4000);
  }
  return sp1F;
}


