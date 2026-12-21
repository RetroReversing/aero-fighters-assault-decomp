#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 func_8021B240(s32, s32, s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjAllocId();
s32 loadLevelDs(s32);
s32 initBossStage(void *, s32, s32, void *, s32 *, s32);
s32 func_8028DB0C(void *, s32 *);
s32 setObjValueList(void *, s32, s32, s32 *);
s32 func_8028DE50(void *, s32, s32 *);
s32 math_mtx4Identity(s32 *);
extern s32 sShuttleDefenseGroup1;
extern s32 sShuttleDefenseGroup2;
extern s32 sShuttleDefenseGroup3;
extern s32 sShuttleDefenseWaypoints;
extern s32 sShuttleDefenseRefs;
extern s32 sShuttleDefenseName;
/* Sets up the Shuttle Defense boss: stage data, sprite and model handles, and the boss's starting position. */ s32 func_802FF660(void *boss, s32 mode, s32 unused)
{
  void *stage;
  f32 pos[3];
  u8 matrix[0x30];
  s32 dobjId;
  *((s32 *) (((char *) boss) + 0x14)) = mode;
  loadLevelDs(0x46);
  loadLevelDs(0x31);
  loadLevelDs(0x20);
  loadLevelDs(0x1F);
  stage = ((unsigned char *) boss) + 0x70;
  initBossStage(stage, 0xB, 7, boss, &sShuttleDefenseName, 4);
  setObjValueList(stage, 1, 0xC, &sShuttleDefenseGroup1);
  setObjValueList(stage, 2, 0xA, &sShuttleDefenseGroup2);
  setObjValueList(stage, 3, 7, &sShuttleDefenseGroup3);
  func_8028DB0C(stage, &sShuttleDefenseWaypoints);
  func_8028DE50(stage, 3, &sShuttleDefenseRefs);
  dobjId = uvDobjAllocId();
  *((s32 *) (((char *) boss) + 0x2A8)) = dobjId;
  uvDobjSetModel(dobjId, 0xD9);
  math_mtx4Identity(matrix);
  pos[0] = -200.0f;
  pos[1] = -270.0f;
  pos[2] = 100.0f;
  getEntityPartMatrix(*((s32 *) (((char *) boss) + 0x2A8)), 0, matrix);
  func_8021B240(*((s32 *) (((char *) boss) + 0x2A8)), 3, 0, 0);
  *((s32 *) (((char *) boss) + 0x29C)) = (s32) (*((s32 *) (((char *) boss) + 0x2A8)));
  return 1;
}


