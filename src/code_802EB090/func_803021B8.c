#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8020153C(s32, s32);
s32 func_8020178C(s32, s32);
s32 func_80201A18(s32, s32);
s32 func_80201C00(s32, s32);
s32 func_80201CE0(s32, s32, s32, s32, f64, s32, f64, s32);
s32 func_80201F14(s32);
unsigned int func_80231A24(void *, ...);
s32 func_80301C74(s32, void *, s32, s32, s32);
s32 func_80301E20(s32, void *);
s32 func_80302D78(s32, s32);
extern char D_8032A284[];
extern char D_8032A2B0[];
extern char D_8032A2D4[];
extern u8 D_8032AA80;
extern f64 D_80345808;
s32 func_803021B8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  if (1)
  {
    if (arg1 == NULL)
    {
      func_80231A24(D_8032A284);
      return 0;
    }
    if (func_80301E20(arg0, arg1) == 0)
    {
      if (func_80301C74(arg0, arg1, arg2, arg3, arg4) == 0)
      {
        func_80231A24(D_8032A2B0);
        return 0;
      }
    }
    else
    {
      if ((*((u8 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x1F))))) == 0)
      {
        return 0;
      }
      if (1)
      {
        if (func_80302D78(arg0, arg2) != 0)
        {
          return 0;
        }
      }
    }
    if (arg2 >= 0xFF)
    {
      func_80231A24(D_8032A2D4, arg2);
      return 0;
    }
    if (D_8032AA80 == 0xC)
    {
      s32 *p = (s32 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x14)));
      {
        *p &= ~8;
      }
    }
    func_8020153C(arg1[4], *((u8 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x1D)))));
    func_80201CE0(arg1[4], 5, *((s32 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x14)))), 2, D_80345808, 1, -10.0, 0);
    func_8020178C(arg1[4], *((s32 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x10)))));
    func_80201A18(arg1[4], (*((s32 *) ((((s8 *) arg0) + (arg1[4] << 5)) + 0xC))) ^ (arg1[4] * 0));
    func_80201C00(arg1[4], *((s32 *) ((((s8 *) arg0) + (arg1[4] << 5)) + ((0, 0x18)))));
    func_80201F14(arg1[4]);
  }
  return 1;
}

