#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80205AA0(s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205EBC(s32, s32);
s32 func_80224CA8(s32);
s32 func_802AFFF8(void *, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 func_80309B08(s32, s32, s32);
s32 func_8030A92C(void);
extern s8 D_8032AA04;
extern f32 D_80348BA8;
s32 func_803227C8(void *arg0, void *arg1, f32 arg2)
{
  void *temp_v0;
  *((void **) (((s8 *) arg0) + 0x14)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x24)) = 0xA;
  *((s8 *) (((s8 *) arg0) + 0x5458)) = 0;
  *((f32 *) (((s8 *) arg0) + 0x18)) = arg2;
  *((f32 *) (((s8 *) arg0) + 0x1C)) = 0.0f;
  func_80224CA8(0x45);
  func_80224CA8(0x49);
  func_80224CA8(0x1B);
  func_8030A92C();
  func_80224CA8(0x15);
  func_80224CA8(0x20);
  func_80224CA8(0x13);
  func_80224CA8(0x11);
  func_80224CA8(0x3F);
  func_80224CA8(0x23);
  func_80205AA0(0, 3);
  func_80205EBC(0, *((s32 *) (((s8 *) arg0) + 0x24)));
  if (D_80348BA8 < 1400.0f)
  {
    func_80224CA8(0x30);
    func_80205E0C(0, 6);
    temp_v0 = *((void **) (((s8 *) arg0) + 0x14));
    *((s32 *) (((s8 *) temp_v0) + 0x7168)) = 6;
    func_80205E0C(0, 6);
    D_8032AA04 = 0;
  }
  else
  {
    func_80224CA8(0x31);
    func_80205E0C(0, 7);
    temp_v0 = *((void **) (((s8 *) arg0) + 0x14));
    *((s32 *) (((s8 *) temp_v0) + 0x7168)) = 7;
    func_80205E0C(0, 7);
    D_8032AA04 = 1;
  }
  func_802AFFF8(*((void **) (((s8 *) arg0) + 0x14)), 0x44160000);
  temp_v0 = *((void **) (((s8 *) arg0) + 0x14));
  *((s8 *) (((s8 *) temp_v0) + 0x716C)) = 1;
  temp_v0 = *((void **) (((s8 *) arg0) + 0x14));
  *((s8 *) (((s8 *) temp_v0) + 0x716D)) = 0x64;
  func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  *((f32 *) (((s8 *) ((0, *((void **) (((s8 *) arg0) + 0x14))))) + 0x7160)) = 8.0f;
  func_80309B08(0, 0, 0);
  return 1;
}


