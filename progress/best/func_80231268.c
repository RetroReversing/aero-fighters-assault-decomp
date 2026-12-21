s32 geomVtxRecAppend();
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 drawRotatedViewMatrix();
s32 uploadModelMtx();
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags();
s32 uvGfxStateClearFlags();
s32 func_8022970C();
s32 math_mtx4Ortho(s32, s32, s32, s32, f32);
extern s32 gDebugBitWord[];
void func_80231268(void)
{
  register s16 spBA;
  unsigned short var_fp;
  s32 temp_s6;
  s16 temp_s4;
  long temp_s5_2;
  s16 temp_s3;
  long temp_s7;
  s32 temp_s5;
  char sp74[0x2E];
  s32 var_s7;
  unsigned var_s6;
  uvGfxStatePush();
  uvGfxStateSetFlags(0xFFF);
  uvGfxStateClearFlags(0xB00000);
  math_mtx4Ortho(sp74, 0, 0x43A00000, 0, 240.0f);
  uploadModelMtx(sp74);
  func_8022970C(sp74);
  drawRotatedViewMatrix(sp74);
  uvVtxSavePos();
  geomVtxRecAppend(0xF, 0xF, 0, 0, 0, 0, 0x80, 0, 0xFF);
  geomVtxRecAppend(0x50, 0xF, 0, 0, 0, 0, 0x80, 0, 0xFF);
  geomVtxRecAppend(0x50, 0x8C, 0, 0, 0, 0, 0x80, 0, 0xFF);
  geomVtxRecAppend(0xF, 0x8C, 0, 0, 0, 0, 0x80, 0, 0xFF);
  spBA = 0;
  uvVtxEndPoly();
  do
  {
    temp_s5 = 0x1F - spBA;
    var_s6 = 0;
    if ((1 << temp_s5) & gDebugBitWord[0])
    {
      var_s6 = 0xFF;
      var_s7 = 0xFF;
      var_fp = 0xFF;
    }
    else
    {
      var_s7 = 0;
      var_fp = 0;
    }
    uvVtxSavePos();
    temp_s3 = ((spBA % 4) * 0xF) + 0x14;
    do
    {
      do
      {
        do
        {
          temp_s4 = ((temp_s5 / 4) * 0xF) + 0x14;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    geomVtxRecAppend(temp_s3, temp_s4, 0, 0, 0, var_fp, var_s7, var_s6, 0xFF);
    temp_s6 = temp_s3 + 0xA;
    geomVtxRecAppend(temp_s6, temp_s4, 0, 0, 0, var_fp, var_s7, var_s6, 0xFF);
    temp_s5_2 = temp_s4 + 0xA;
    geomVtxRecAppend(((spBA % 4) * 0xF) + 0x14, temp_s5_2, 0, 0, 0, var_fp, var_s7, var_s6, 0xFF);
    geomVtxRecAppend(temp_s6, temp_s5_2, 0, 0, 0, var_fp, var_s7, var_s6, 0xFF);
    uvVtxEndPoly();
    temp_s7 = spBA + 1;
    spBA = temp_s7;
    temp_s7 = spBA;
  }
  while (0x20 > temp_s7);
  gfxPopMatrix();
  uvGfxStatePop();
}

