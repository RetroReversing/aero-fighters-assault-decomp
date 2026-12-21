s32 uvDobjSetModel();
s32 getEntityPartMatrix();
s32 uvDobjGetPosm();
s32 uvDobjSetFlags();
s32 mtxTranslateBy();
s32 spawnBossPart();
s32 setSubObjMatrix();
s32 setBossPattern();
s32 func_802D6EA0();
s32 math_mtx4Identity();
extern char D_8032B594[];
extern char D_8032B5B4[];
extern char sPhaseModeTable[];
extern char sPhaseDurationTable[];
extern s32 gVehicleManager;
extern f32 D_80347304;
extern f32 D_80347308;

void func_80314FC4(u8 *arg0_in)
{
  u8 * arg0;
  u8 idx;
  s32 i;
  s32 sp34[16];
  f32 f;
  arg0 = arg0_in;
  arg0_in = 0;

  if (*(f32 *)(arg0 + 0xDC0) < *(f32 *)(arg0 + 0xDBC))
  {
    idx = arg0[0xDBA] + 1;
    arg0[0xDBA] = arg0[0xDBA] + 1;
    if (idx == 0x1D)
    {
      arg0[0xDB8] = 3;
      arg0[0xDBA] = 0;
      arg0[0xDB9] = sPhaseModeTable[0];
      *(f32 *)(arg0 + 0xDBC) = 0.0f;
      *(f32 *)(arg0 + 0xDC0) = sPhaseDurationTable[0];
      uvDobjGetPosm(*(s32 *)(arg0 + 4), 0, sp34);
      uvDobjSetModel(*(s32 *)(arg0 + 4), 0x130);
      uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
      getEntityPartMatrix(*(s32 *)(arg0 + 4), 0, sp34);
      for (i = 4; i != 9; i++)
      {
        spawnBossPart(gVehicleManager, *(s32 *)(arg0 + 4), i + 2, *(s32 *)(arg0 + 0x14));
      }
      math_mtx4Identity(sp34);
      mtxTranslateBy(sp34, 0, 0x41200000, 0xC0A00000);
      setSubObjMatrix(arg0 + 0x2AC, sp34);
      setSubObjMatrix(arg0 + 0x768, sp34);
      setSubObjMatrix(arg0 + 0xC24, sp34);
      idx = arg0[0xDBA];
    }
    arg0[0xDB9] = D_8032B594[idx];
    if (arg0[0xDB9] == 7)
      setBossPattern(arg0 + 0x1A4, 3, 0, 0);
    else
      func_802D6EA0(arg0 + 0x1A4);

    if (arg0[0xDB9] == 3)
      *(f32 *)(arg0 + 0xDC4) = D_80347304;
    else if (arg0[0xDB9] == 5)
      *(f32 *)(arg0 + 0xDC4) = 0.0f;
    else if (arg0[0xDB9] == 6)
      *(f32 *)(arg0 + 0xDC4) = D_80347308;
    if (arg0[0xDB9] == 8)
      *(f32 *)(arg0 + 0xDD0) = 0.0f;
    *(f32 *)(arg0 + 0xDBC) = 0.0f;
    f = (f32)*(s16 *)(D_8032B5B4 + arg0[0xDB9]);
    if (*(s16 *)(D_8032B5B4 + arg0[0xDB9]) < 0)
      f += 4294967296.0f;
    *(f32 *)(arg0 + 0xDC0) = f;
    *(f32 *)(arg0 + 0xDD0) = 0.0f;
  }
}
