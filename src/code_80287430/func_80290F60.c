#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_80231A24(void *);
extern s8 func_803021B8(s32, void *, s32, s32, s32);
extern void func_803025AC(s32, void *, u32);
extern void func_803025E4(s32, void *, u32);
extern s32 func_80305E10(s32, s32);
extern s32 D_8032AA74;
extern f32 D_8033F0F0;
extern s32 D_80323784;
extern s32 D_80323798;
void func_80290F60(s8 *arg0)
{
  s32 sp34;
  s32 v;
  sp34 = D_8032AA74;
  func_80231A24(&D_80323784);
  v = func_80305E10(0x1388, 0);
  
  
  arg0[0x354] = func_803021B8((sp34 + 0x8F4), (arg0 + 0x314), 0x37, v, 0);
  *((f32 *) (arg0 + 0x34C)) = D_8033F0F0;
  func_803025AC((sp34 + 0x8F4), (arg0 + 0x314), 0x3F800000);
  func_803025E4((sp34 + 0x8F4), (arg0 + 0x314), *((u32 *) (arg0 + 0x34C)));
  v = func_80305E10(0x1388, 0);
  
  func_803021B8((sp34 + 0x8F4), (arg0 + 0x31C), 0x22, v, 0x30);
  func_803025AC((sp34 + 0x8F4), (arg0 + 0x31C), 0x3F4CCCCD);
  func_803025E4((sp34 + 0x8F4), (arg0 + 0x31C), 0x3F266666);
  func_80231A24(&D_80323798);
}


