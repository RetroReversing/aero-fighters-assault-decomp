#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24(s32 *);
s32 func_803021B8(s32, void *, s32, s32, s32);
s32 func_803025AC(s32, void *, s32);
s32 func_803025E4(s32, void *, f32);
s32 func_80305E10(s32, s32);
extern s32 D_803237B4;
extern s32 D_8032AA74;
extern f32 D_8033F0F4;
extern f32 D_8033F0F8;
void func_80291064(void *arg0)
{
  s32 sp34;
  void *sp28;
  sp34 = D_8032AA74;
  func_80231A24(&D_803237B4);
  sp28 = ((unsigned char *) arg0) + 0x33C;
  func_803021B8((sp34 + 0x8F4), sp28, 0x35, func_80305E10(0x1388, 0), 0);
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F333333);
  func_803025E4((sp34 + 0x8F4), sp28, 0.6f);
  sp28 = ((unsigned char *) arg0) + 0x344;
  func_803021B8((sp34 + 0x8F4), sp28, 0x39, func_80305E10(0x1388, 0), 0x30);
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  func_803025E4((sp34 + 0x8F4), sp28, 0.75f);
  *((f32 *) (((char *) arg0) + 0x350)) = (f32) D_8033F0F4;
  sp28 = ((unsigned char *) arg0) + 0x32C;
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  func_803025E4((sp34 + 0x8F4), sp28, *((f32 *) (((char *) arg0) + 0x350)));
  sp28 = ((unsigned char *) arg0) + 0x334;
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  func_803025E4((sp34 + 0x8F4), sp28, (*((f32 *) (((char *) arg0) + 0x350))) - D_8033F0F8);
}


