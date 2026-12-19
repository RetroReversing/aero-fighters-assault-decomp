#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021E66C();
s32 update_rgba();
s32 func_8021E83C();
s32 func_8021E87C();
s32 func_8021F35C();
s32 func_8021F4E4();
s32 func_8021FCD0();
void func_8028C9D0(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp3C;
  s32 sp38;
  s32 sp34;
  s32 sp30;
  s32 sum;
  func_8021F4E4();
  func_8021F35C(0x19, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x126, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x126, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x19, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021FCD0();
  update_rgba(0, 0, 0, 0xFF);
  func_8021E66C(0);
  sp3C = func_8021E83C(arg1);
  sp38 = func_8021E83C(arg2);
  sum = sp3C + sp38;
  sp30 = (0x140 - sum) / 2;
  func_8021E87C(sp30, 0xCE, arg1);
  func_8021E87C(sp30 + sp3C, 0xCE, arg2);
}

