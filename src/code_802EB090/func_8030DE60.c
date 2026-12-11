#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802E7734(s32, s32, f32, f32, f32, f32, f32);
void *func_803084B0(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
unsigned short func_80318C1C(void *, f32);
extern f32 D_80346994;
extern f32 D_80346998;
extern f32 D_8034699C;
extern f32 D_803469A0;
extern f32 D_803469A4;
extern f32 D_803469A8;
extern f32 D_803469AC;
extern f32 D_803469B0;
extern f32 D_803469B4;
extern f32 D_803469B8;
s32 func_8030DE60(void *arg0)
{
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  do { temp_v0 = func_803084B0(arg0, 4, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) arg0) + 0x70)) = temp_v0;
  *((f32 *) (((char *) temp_v0) + 0x7DC)) = D_80346994;
  func_802E7734(*((void **) (((char *) arg0) + 0x70)), 0, 0.0f, -4000.0f, D_80346998, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x70)), 1, 0.0f, 4000.0f, D_8034699C, 150.0f, 1.0f);
  func_80318C1C(*((void **) (((char *) arg0) + 0x70)), 0.0f);
  temp_v0_2 = func_803084B0(arg0, 1, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) arg0) + 0x74)) = temp_v0_2;
  *((f32 *) (((char *) temp_v0_2) + 0x7DC)) = 2.0f; } while (0);
  func_802E7734(*((void **) (((char *) arg0) + 0x74)), 0, -15.0f, -3700.0f, D_803469A0, 200.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x74)), 1, -15.0f, -2000.0f, D_803469A4, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x74)), 2, -15.0f, -1000.0f, 800.0f, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x74)), 3, -15.0f, 0.0f, 800.0f, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x74)), 4, -15.0f, 4000.0f, 800.0f, 150.0f, 1.0f);
  func_80318C1C(*((void **) (((char *) arg0) + 0x74)), 0.0f);
  temp_v0_3 = func_803084B0(arg0, 2, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) arg0) + 0x78)) = temp_v0_3;
  *((f32 *) (((char *) temp_v0_3) + 0x7DC)) = 3.0f;
  func_802E7734(*((void **) (((char *) arg0) + 0x78)), 0, 25.0f, -3690.0f, D_803469A8, 200.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x78)), 1, 25.0f, -2000.0f, 800.0f, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x78)), 2, 25.0f, -1000.0f, 800.0f, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x78)), 3, 25.0f, 0.0f, D_803469AC, 150.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x78)), 4, 25.0f, 4000.0f, D_803469B0, 150.0f, 1.0f);
  func_80318C1C(*((void **) (((char *) arg0) + 0x78)), 0.0f);
  temp_v0_4 = func_803084B0(arg0, 3, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) arg0) + 0x7C)) = temp_v0_4;
  *((f32 *) (((char *) temp_v0_4) + 0x7DC)) = D_803469B4;
  func_802E7734(*((void **) (((char *) arg0) + 0x7C)), 0, 5.0f, -4000.0f, D_803469B8, 200.0f, 1.0f);
  func_802E7734(*((void **) (((char *) arg0) + 0x7C)), 1, 5.0f, -3000.0f, 820.0f, 150.0f, 1.0f);
  do { do { func_802E7734(*((void **) (((char *) arg0) + 0x7C)), 2, 5.0f, 0.0f, 820.0f, 150.0f, 1.0f); } while (0); } while (0);
  do { do { func_80318C1C(*((void **) (((char *) arg0) + 0x7C)), 0.0f); } while (0); } while (0);
  return 1;
}
