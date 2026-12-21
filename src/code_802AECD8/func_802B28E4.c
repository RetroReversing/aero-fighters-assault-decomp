#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct 
{
  f32 w[7];
} Copy7;
void loadLevelDs(s32);
void loadCraftSideLevels(void);
void setChanRecordState(s32, s32);
void setChanTerraId(s32, s32);
void setChanEnvId(s32, s32);
void func_802AFFF8(void *, f32);
u8 playMusicTrack(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void func_80309CC8(s32, s32, s32);
extern Copy7 D_803266B4;
extern u8 sTuningIndex;
typedef struct 
{
  char pad0[0x14];
  void *m14;
  f32 m18;
  f32 m1C;
  char pad20[0x4];
  s32 m24;
  char pad28[0x7140];
  s32 m7168;
  s8 m716C;
  s8 m716D;
  char pad716E[0x7C46];
  s8 mEDB4;
  s8 mEDB5;
  char padEDB6[0x2];
  f32 mEDB8;
} Rec_func_802B28E4;
/* Initialises a vehicle actor variant: stores its parent, resets its timers and flags, loads its effect ids and sets the starting level from a per-difficulty table. */ s32 func_802B28E4(void *actor, void *parent, f32 startValue)
{
    f32 tmp;
  void *m14;
  Copy7 sp34;
  ((Rec_func_802B28E4 *) actor)->m14 = parent;
  ((Rec_func_802B28E4 *) actor)->m24 = 1;
  ((Rec_func_802B28E4 *) actor)->m18 = startValue;
  ((Rec_func_802B28E4 *) actor)->m1C = 0.0f;
  loadLevelDs(0x30);
  loadCraftSideLevels();
  loadLevelDs(0x22);
  loadLevelDs(0x20);
  loadLevelDs(0x15);
  loadLevelDs(0x3F);
  loadLevelDs(0x11);
  loadLevelDs(0x13);
  loadLevelDs(0x23);
  loadLevelDs(0x2A);
  setChanRecordState(0, 3);
  setChanTerraId(0, ((Rec_func_802B28E4 *) actor)->m24);
  m14 = ((Rec_func_802B28E4 *) actor)->m14;
  ((Rec_func_802B28E4 *) m14)->m7168 = 6;
  setChanEnvId(0, 6);
  func_802AFFF8(((Rec_func_802B28E4 *) actor)->m14, 300.0f);
  m14 = ((Rec_func_802B28E4 *) actor)->m14;
  ((Rec_func_802B28E4 *) m14)->m716C = 1;
  m14 = ((Rec_func_802B28E4 *) actor)->m14;
  ((Rec_func_802B28E4 *) m14)->m716D = 0x64;
  func_8030888C(actor, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  sp34 = D_803266B4;
  {
    tmp = sp34.w[sTuningIndex];
    playMusicTrack(((s8 *) ((Rec_func_802B28E4 *) actor)->m14) + 0x6B8, 0xF, tmp);
  }
  ((Rec_func_802B28E4 *) actor)->mEDB4 = 0;
  ((Rec_func_802B28E4 *) actor)->mEDB5 = 0;
  ((Rec_func_802B28E4 *) actor)->mEDB8 = 0.0f;
  func_80309CC8(0, 0, 0);
  return 1;
}

