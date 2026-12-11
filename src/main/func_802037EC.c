#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802011D0();
extern char D_802525A8[];
extern char D_802525C0[];
extern char D_802525D4[];
extern char D_802525E8[];
extern char D_802525FC[];
extern char D_80252610[];
extern char D_80252624[];
extern char D_80252638[];
extern char D_8025264C[];
extern char D_80252660[];
extern char D_80252674[];
extern char D_80252688[];
extern s32 gEmitterPool;

void func_802037EC(s32 arg0)
{
  s32 temp_a1;
  u8 *temp_s0;

  s32 *__repair_home0 = &arg0;
  temp_a1 = (*__repair_home0) & 0xFF;
  temp_s0 = (u8 *) (temp_a1 * 0xB4 + gEmitterPool);
  func_802011D0(D_802525A8, temp_a1);
  func_802011D0(D_802525C0, *(u8 *) (temp_s0 + 0xAD));
  func_802011D0(D_802525D4, *(s32 *) (temp_s0 + 0xA0));
  func_802011D0(D_802525E8, *(u8 *) (temp_s0 + 0xB0));
  func_802011D0(D_802525FC, *(s32 *) (temp_s0 + 0xA4));
  func_802011D0(D_80252610, (f64) *(f32 *) (temp_s0 + 0x9C));
  func_802011D0(D_80252624, *(u8 *) (temp_s0 + 0xAE));
  func_802011D0(D_80252638, (f64) *(f32 *) (temp_s0 + 0x90));
  func_802011D0(D_8025264C, (f64) *(f32 *) (temp_s0 + 0x94));
  func_802011D0(D_80252660, *(u8 *) (temp_s0 + 0x8C));
  func_802011D0(D_80252674, *(s32 *) (temp_s0 + 0x88));
  func_802011D0(D_80252688, *(s32 *) (temp_s0 + 0xA8));
}
