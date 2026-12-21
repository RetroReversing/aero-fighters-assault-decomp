#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 setDobjProps(s32, s32, s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 allocEntityId();
s32 loadLevelDs(s32);
s32 initBossStage(void *, s32, s32, void *, s32 *, s32);
s32 func_8028DB0C(void *, s32 *);
s32 setObjValueList(void *, s32, s32, s32 *);
s32 setObjVec3Table(void *, s32, s32 *);
s32 math_mtx4Identity(s32 *);
extern s32 sGoliathDefenseGroup1;
extern s32 sGoliathDefenseGroup2;
extern s32 sGoliathDefenseGroup3;
extern s32 sGoliathDefenseWaypoints;
extern s32 sGoliathDefenseRefs;
extern s32 sGoliathDefenseName;
/* Sets up the Goliath Defense boss: stage data, sprite and model handles, and the boss's starting position. */ s32 func_802B2ED0(void *boss, s32 mode, s32 unused)
{
  s32 dobjId;
  f32 pos[3];
  u8 matrix[0x30];
  void *stage;
 goto dummy_label_453126; dummy_label_453126: ;
  *((s32 *) (((char *) boss) + 0x14)) = mode;
  loadLevelDs(0x22);
  loadLevelDs(0x36);
  loadLevelDs(0x2D);
  loadLevelDs(0x20);
  ;
  initBossStage(((unsigned char *) boss) + 0x70, 2, 3, boss, &sGoliathDefenseName, 4);
  setObjValueList(((unsigned char *) boss) + 0x70, 1, 0xB, &sGoliathDefenseGroup1);
  setObjValueList(((unsigned char *) boss) + 0x70, 2, 0xB, &sGoliathDefenseGroup2);
  setObjValueList(((unsigned char *) boss) + 0x70, 3, 8, &sGoliathDefenseGroup3);
  func_8028DB0C(((unsigned char *) boss) + 0x70, &sGoliathDefenseWaypoints);
  setObjVec3Table(((unsigned char *) boss) + 0x70, 1, &sGoliathDefenseRefs);
  dobjId = allocEntityId();
  *((s32 *) (((char *) boss) + 0x2A8)) = dobjId;
  uvDobjSetModel(dobjId, 0x89);
  math_mtx4Identity(matrix);
  pos[0] = 0.0f;
  pos[1] = 0.0f;
  pos[2] = 100.0f;
  getEntityPartMatrix(*((s32 *) (((char *) boss) + 0x2A8)), 0, matrix);
  setDobjProps(*((s32 *) (((char *) boss) - -0x2A8)), 3, 0, 0);
  *((s32 *) (((char *) boss) + 0x29C)) = (s32) (*((s32 *) (((char *) boss) + 0x2A8)));
  return 1;
}

