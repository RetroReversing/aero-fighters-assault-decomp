#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0();
void func_80205E0C();
void func_80205EBC();
void func_80224CA8(s32);
s32 func_802AEDD4();
void func_802AFFF8();
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void func_80309B08();
void func_8030A92C();
s32 func_80301374(void *arg0, void *arg1, f32 arg2)
{
  void *temp;
  *((void **) (((char *) arg0) + 0x14)) = arg1;
  *((s32 *) (((char *) arg0) + 0x24)) = 7;
  *((s8 *) (((char *) arg0) + 0x70)) = 0;
  *((s8 *) (((char *) arg0) + 0x71)) = 0;
  *((s8 *) (((char *) arg0) + 0x72)) = 0;
  *((f32 *) (((char *) arg0) + 0x18)) = arg2;
  *((s16 *) (((char *) arg0) + 0x78)) = 0;
  *((f32 *) (((char *) arg0) + 0x74)) = 0.0f;
  func_80224CA8(0x41);
  func_80224CA8(0x25);
  func_80224CA8(0x2E);
  func_8030A92C();
  func_80224CA8(0x19);
  func_80224CA8(0x11);
  func_80224CA8(0x13);
  func_80224CA8(0x15);
  func_80224CA8(0x3F);
  func_80224CA8(0x23);
  func_80205AA0(0, 3);
  func_80205EBC(0, *((s32 *) (((char *) arg0) + 0x24)));
  *((s32 *) (((char *) arg1) + 0x7168)) = 4;
  func_80205E0C(0, 4);
  *((s32 *) (((char *) arg0) + 0x4170)) = func_802AEDD4(arg1, 1);
  func_802AFFF8(*((void **) (((char *) arg0) + 0x14)), 0x44160000);
  do { temp = *((void **) (((char *) arg0) + 0x14)); } while (0);
  *((s8 *) (((char *) temp) + 0x716C)) = 1;
  temp = *((void **) (((char *) arg0) + 0x14));
  *((s8 *) (((char *) temp) + 0x716D)) = 0x32;
  func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  *((f32 *) (((char *) ((0, *((void **) (((char *) arg0) + 0x14))))) + 0x7160)) = 8.0f;
  func_80309B08(0, 0, 0);
  return 1;
}

