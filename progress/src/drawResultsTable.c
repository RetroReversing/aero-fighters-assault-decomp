void setTextFontIndex(s32);
void setTextScale(f64, f64);
void setupSpriteStack(void *, s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, s32 *);
void flushSpriteDrawRequests();
s32 strLen(s32 *);
void formatText();
void applySpriteProps(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawMissionResultPanel(void *);
void drawBannerQuad();
void drawCountLabel(void *, s32, s32, s32, s32, s32, s32);
void drawTargetCounter(void *, s32, s32, s32, s32, s32, s32);
void updateFighterSelectRows(void *, s32);
extern s32 D_80328560;
extern s32 D_80328564;
extern s32 D_80328568;
extern s32 D_8032856C;
extern s32 D_80328578;
extern s32 D_80328588;
extern s32 D_80328598;
extern s32 D_803285A8;
extern s32 D_803285B4;
extern s32 D_803285C0;
extern s32 D_803285C8;
extern s32 D_803285D0;
extern s32 D_803285DC;
extern s32 D_803285E4;
extern s32 D_803285EC;
extern u8 sGameMode;
extern f32 D_80344308;
extern f32 D_8034430C;
extern f32 D_80344310;
extern f32 D_8034432C;
extern f32 D_80344330;
extern f32 D_80344334;
extern f32 D_80344350;
extern f32 D_80344354;
extern f32 D_80344358;
extern f32 D_80344374;
extern f32 D_80344378;
extern f32 D_8034437C;
extern f32 D_80344380;
extern f32 D_80344384;
extern f32 D_80344388;
extern f32 D_8034438C;
extern f64 D_80344390;
typedef struct 
{
  char pad0[0x8];
  s32 m8;
  s32 mC;
  s32 m10;
  s32 m14;
  s32 m18;
  char pad1C[0x48];
  s32 m64;
  s32 m68;
  s32 m6C;
  s32 m70;
  s32 m74;
  char pad78[0x28];
  s32 mA0;
  char padA4[0x1C];
  s8 mC0;
  char padC1[0xF];
  f32 mD0;
  char padD4[0x2C];
  s32 m100;
  s32 m104;
  s32 m108;
  s32 m10C;
  char pad110[0x24];
  s32 m134;
  s32 m138;
  s32 m13C;
  s32 m140;
  s32 m144;
  char pad148[0x10];
  s32 m158;
  char pad15C[0x6E];
  u8 m1CA;
  char pad1CB[0x1];
  s32 m1CC;
  char pad1D0[0x4];
  s32 m1D4;
} Rec_func_802EE150_arg0;
/* Draws the results screen panel, banner and the per-mode target/count rows (chosen by the results record's mode byte m1CA and the current game mode). */ void drawResultsTable(void *results)
{
  s32 x;
  s32 temp_a2_90;
  s32 temp_a3;
  s32 sp40;
  drawBannerQuad();
  drawMissionResultPanel(results);
  setTextFontIndex(1);
  setTextScale(1.0, 1.0);
  temp_a2_90 = sGameMode;
  if (((((((temp_a2_90 != 9) && (temp_a2_90 != 8)) && (temp_a2_90 != 7)) && (temp_a2_90 != 0xB)) && (temp_a2_90 != 6)) && (temp_a2_90 != 0xA)) && (temp_a2_90 != 2))
  {
    switch (((Rec_func_802EE150_arg0 *) results)->m1CA)
    {
      case 0:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x1F4;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m8, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, 0, 0);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, 0, 0);
        break;

      case 1:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x3E8;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m8, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, 0, 0);
        break;

      case 2:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x2710;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m8, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, 0, 0);
        break;

      case 3:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0xC350;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m8, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, 0, 0);
        break;

      case 4:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m8, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m8, 0);
        break;

      case 5:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0xF423F, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m74);
        break;

      default:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m74, 0xF423F, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m74);
        break;

    }

    temp_a2_90 = sGameMode;
  }
  else
    if (((temp_a2_90 != 9) && (temp_a2_90 != 6)) && (temp_a2_90 != 2))
  {
    switch (((Rec_func_802EE150_arg0 *) results)->m1CA)
    {
      case 0:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x1F4;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m8, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, 0, 0);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, 0, 0);
        break;

      case 1:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x3E8;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m8, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, 0, 0);
        break;

      case 2:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x2710;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m8, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, 0, 0);
        break;

      case 3:

      case 4:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0xC350;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m8, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m74);
        break;

      case 5:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, 0xF423F, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m74);
        break;

      default:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m74, 0xF423F, 0x64, 0x3D090);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m74, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m74, ((Rec_func_802EE150_arg0 *) results)->m74);
        break;

    }

    temp_a2_90 = sGameMode;
  }
  if ((temp_a2_90 == 2) || (temp_a2_90 == 6))
  {
    switch (((Rec_func_802EE150_arg0 *) results)->m1CA)
    {
      case 0:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x1F4;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m8, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, 0, 0);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        break;

      case 1:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x3E8;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m8, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        break;

      case 2:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x2710;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m8, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, 0, 0);
        break;

      case 3:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0xC350;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m8, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        break;

      case 4:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        break;

      case 5:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        break;

      default:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x64;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = 0.0f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m64, 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m70, 0xF423F, 0xC350, 0x249F0);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m64, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m64, ((Rec_func_802EE150_arg0 *) results)->m64 + ((Rec_func_802EE150_arg0 *) results)->m100);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m68, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m68, ((Rec_func_802EE150_arg0 *) results)->m68 + ((Rec_func_802EE150_arg0 *) results)->m104);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m6C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m6C, ((Rec_func_802EE150_arg0 *) results)->m6C + ((Rec_func_802EE150_arg0 *) results)->m108);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m70, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m70, ((Rec_func_802EE150_arg0 *) results)->m70 + ((Rec_func_802EE150_arg0 *) results)->m10C);
        break;

    }

    temp_a2_90 = sGameMode;
  }
  if (temp_a2_90 == 9)
  {
    switch (((Rec_func_802EE150_arg0 *) results)->m1CA)
    {
      case 0:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m8, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, 0, 0);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, 0, 0);
        break;

      case 1:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m8, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, 0, 0);
        break;

      case 2:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, ((Rec_func_802EE150_arg0 *) results)->m8, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m13C);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, 0, 0);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, 0, 0);
        break;

      case 3:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, ((Rec_func_802EE150_arg0 *) results)->m8, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m13C, ((Rec_func_802EE150_arg0 *) results)->m13C);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m140);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, 0, 0);
        break;

      case 4:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, ((Rec_func_802EE150_arg0 *) results)->m8, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m13C, ((Rec_func_802EE150_arg0 *) results)->m13C);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m140, ((Rec_func_802EE150_arg0 *) results)->m140);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m8, ((Rec_func_802EE150_arg0 *) results)->m144);
        break;

      case 5:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0xF423F, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m13C, ((Rec_func_802EE150_arg0 *) results)->m13C);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m140, ((Rec_func_802EE150_arg0 *) results)->m140);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m144, ((Rec_func_802EE150_arg0 *) results)->m144);
        break;

      default:
        ((Rec_func_802EE150_arg0 *) results)->m158 = 0x7D0;
        ((Rec_func_802EE150_arg0 *) results)->mD0 = (f32) 0.45f;
        drawCountLabel(results, 0x98, 0xA8, ((Rec_func_802EE150_arg0 *) results)->m134, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x90, ((Rec_func_802EE150_arg0 *) results)->m138, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x78, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x60, ((Rec_func_802EE150_arg0 *) results)->m140, 0xF423F, 0x7D0, 0x30D40);
        drawCountLabel(results, 0x98, 0x48, ((Rec_func_802EE150_arg0 *) results)->m144, 0xF423F, 0x7D0, 0x30D40);
        drawTargetCounter(results, 1, ((Rec_func_802EE150_arg0 *) results)->m134, 0xC8, 0xB7, ((Rec_func_802EE150_arg0 *) results)->m134, ((Rec_func_802EE150_arg0 *) results)->m134);
        drawTargetCounter(results, 2, ((Rec_func_802EE150_arg0 *) results)->m138, 0xC8, 0x9F, ((Rec_func_802EE150_arg0 *) results)->m138, ((Rec_func_802EE150_arg0 *) results)->m138);
        drawTargetCounter(results, 3, ((Rec_func_802EE150_arg0 *) results)->m13C, 0xC8, 0x87, ((Rec_func_802EE150_arg0 *) results)->m13C, ((Rec_func_802EE150_arg0 *) results)->m13C);
        drawTargetCounter(results, 4, ((Rec_func_802EE150_arg0 *) results)->m140, 0xC8, 0x6F, ((Rec_func_802EE150_arg0 *) results)->m140, ((Rec_func_802EE150_arg0 *) results)->m140);
        drawTargetCounter(results, 5, ((Rec_func_802EE150_arg0 *) results)->m144, 0xC8, 0x57, ((Rec_func_802EE150_arg0 *) results)->m144, ((Rec_func_802EE150_arg0 *) results)->m144);
        break;

    }

  }
  setTextFontIndex(7);
  if ((((Rec_func_802EE150_arg0 *) results)->m1CA == 5) || (((Rec_func_802EE150_arg0 *) results)->mA0 >= ((Rec_func_802EE150_arg0 *) results)->m1D4 + ((Rec_func_802EE150_arg0 *) results)->m1CC + ((Rec_func_802EE150_arg0 *) results)->m100 + ((Rec_func_802EE150_arg0 *) results)->m104 + ((Rec_func_802EE150_arg0 *) results)->m108 + ((Rec_func_802EE150_arg0 *) results)->m10C))
  {
    if (sGameMode != 9)
    {
      formatText(&sp40, &D_80328560, ((Rec_func_802EE150_arg0 *) results)->m1D4 + ((Rec_func_802EE150_arg0 *) results)->m1CC + ((Rec_func_802EE150_arg0 *) results)->m100 + ((Rec_func_802EE150_arg0 *) results)->m104 + ((Rec_func_802EE150_arg0 *) results)->m108 + ((Rec_func_802EE150_arg0 *) results)->m10C);
    }
    else
    {
      formatText(&sp40, &D_80328564, ((Rec_func_802EE150_arg0 *) results)->m1D4 + ((Rec_func_802EE150_arg0 *) results)->m1CC);
    }
    x = 0xA - (strLen(&sp40) % 10);
    setTextRgba(0U, 0U, 0U, 0xFFU);
    drawTextAt((x * 8) + 0xBE, 0x26, &sp40);
    ((Rec_func_802EE150_arg0 *) results)->mC0 = 0;
  }
  else
  {
    formatText(&sp40, &D_80328568, ((Rec_func_802EE150_arg0 *) results)->mA0);
    x = 0xA - (strLen(&sp40) % 10);
    setTextRgba(0U, 0U, 0U, 0xFFU);
    drawTextAt((x * 8) + 0xBE, 0x26, &sp40);
  }
  flushSpriteDrawRequests();
  setTextFontIndex(1);
  applySpriteProps(((Rec_func_802EE150_arg0 *) results)->mC, 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
  applySpriteProps(((Rec_func_802EE150_arg0 *) results)->m10, 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
  applySpriteProps(((Rec_func_802EE150_arg0 *) results)->m14, 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
  applySpriteProps(((Rec_func_802EE150_arg0 *) results)->m18, 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
  if (((((((sGameMode != 9) && (sGameMode != 8)) && (sGameMode != 2)) && (sGameMode != 6)) && (sGameMode != 7)) && (sGameMode != 0xA)) && (sGameMode != 0xB))
  {
    updateFighterSelectRows(results, 4);
    setupSpriteStack(results, 5);
  }
  else
    if (sGameMode == 9)
  {
    setupSpriteStack(results, 5);
  }
  else
    if (sGameMode == 8)
  {
    updateFighterSelectRows(results, 3);
    setupSpriteStack(results, 4);
  }
  else
    if (((sGameMode == 7) || (sGameMode == 0xA)) || (sGameMode == 0xB))
  {
    updateFighterSelectRows(results, 3);
    setupSpriteStack(results, 4);
  }
  else
    if ((sGameMode == 2) || (sGameMode == 6))
  {
    updateFighterSelectRows(results, 4);
    setupSpriteStack(results, 4);
  }
  setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
  if (sGameMode != 9)
  {
    drawTextAt(0x28, 0xB0, &D_8032856C);
    drawTextAt(0x28, 0x98, &D_80328578);
    drawTextAt(0x28, 0x80, &D_80328588);
    if ((((sGameMode != 8) && (sGameMode != 7)) && (sGameMode != 0xA)) && (sGameMode != 0xB))
    {
      drawTextAt(0x28, 0x68, &D_80328598);
      if ((sGameMode != 2) && (sGameMode != 6))
      {
        drawTextAt(0x28, 0x50, &D_803285A8);
      }
    }
    else
    {
      drawTextAt(0x28, 0x68, &D_803285B4);
    }
  }
  else
  {
    drawTextAt(0x28, 0xB0, &D_803285C0);
    drawTextAt(0x28, 0x98, &D_803285C8);
    drawTextAt(0x28, 0x80, &D_803285D0);
    drawTextAt(0x28, 0x68, &D_803285DC);
    drawTextAt(0x28, 0x50, &D_803285E4);
  }
  setTextFontIndex(0);
  setTextScale(D_80344390, D_80344390);
  setTextRgba(0U, 0U, 0U, 0xFFU);
  drawTextAt(0x28, 0x26, &D_803285EC);
  flushSpriteDrawRequests();
}

