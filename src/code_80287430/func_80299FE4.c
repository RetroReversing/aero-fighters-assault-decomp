#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802AFEC8(u8 *, s32, s32);
unsigned short func_803096C0(f32);
void func_8030CAA4(s32);
u8 func_80317D90(void *);
s32 func_802AEDD4(u8 *, s32);
s32 func_802AFF60(u8 *, s32);
s32 func_802DAA3C(s32);
s32 func_802F6BA4(u8 *, s32);
s32 func_802F71A0(u8 *, s32);
extern u8 D_8032AA80;
s32 func_80299FE4(u8 *arg0, f32 arg1, s32 arg2)
{
  s32 var_s0;
  s32 var_s3;
  u8 *var_s1;
  u8 *v1;
  var_s3 = 1;
  func_802DAA3C((s32) (arg0 + 0x4004));
  var_s0 = 0;
  var_s1 = arg0;
  do
  {
    if (func_80317D90(*((void **) (var_s1 + 0x3FF4))) != 0)
    {
      var_s3 = 0;
    }
    var_s0 += 4;
    var_s1 += 4;
  }
  while (var_s0 != 0x10);
  if (var_s3 != 0)
  {
    func_802AFEC8(*((u8 **) (arg0 + 0x14)), func_802AEDD4(*((u8 **) (arg0 + 0x14)), 1), 5);
    func_803096C0(arg1);
    v1 = (*((u8 **) (arg0 + 0x14))) + 0x6D0;
    {
      f32 f = *((f32 *) ((*((u8 **) (arg0 + 0x14))) + 0x32AC));
      *((f32 *) (v1 + 0x170)) = f - arg1;
    }
    func_802F71A0((*((u8 **) (arg0 + 0x14))) + 0x6D0, 1);
    func_802F6BA4((*((u8 **) (arg0 + 0x14))) + 0x6D0, (*((s32 *) ((*((u8 **) (arg0 + 0x14))) + 0x89C))) + ((*((s32 *) ((*((u8 **) (arg0 + 0x14))) + 0x8A0))) + (*((s32 *) ((*((u8 **) (arg0 + 0x14))) + 0x8A4)))));
    {
      u8 t = D_8032AA80;
      func_8030CAA4((s32) t);
    }
    func_802AFF60(*((u8 **) (arg0 + 0x14)), 1);
  }
  return 1;
}


