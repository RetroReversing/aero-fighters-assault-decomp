s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 allocEntityId();
s32 loadLevelDs(s32);
s32 initBossStage(void *, s32, s32, void *, s32 *, s32);
s32 copyObjPoseRecords(void *, s32 *);
s32 setObjValueList(void *, s32, s32, s32 *);
s32 math_mtx4Identity(s32 *);
extern s32 D_803243C4;
extern s32 D_803243E0;
extern s32 D_80324400;
extern s32 D_8032440C;
extern s32 sStrAirDockingName;
/* Sets up the Air Docking stage: stores the stage index, loads its resources, initialises the boss sub-object and creates its model. */ s32 initAirDockingStage(void *stage, s32 stageIndex, s32 unused)
{
  void *boss;
  f32 offset[3];
  char mtx[0x30];
  s32 dobjId;
  *((s32 *) (((char *) stage) + 0x14)) = stageIndex;
  loadLevelDs(0x41);
  loadLevelDs(0x2E);
  loadLevelDs(0x22);
  loadLevelDs(0x20);
  boss = ((unsigned char *) stage) + 0x70;
  initBossStage(boss, 7, 4, stage, &sStrAirDockingName, 4);
  setObjValueList(boss, 1, 7, &D_803243C4);
  setObjValueList(boss, 2, 8, &D_803243E0);
  setObjValueList(boss, 3, 3, &D_80324400);
  copyObjPoseRecords(boss, &D_8032440C);
  dobjId = allocEntityId();
  *((s32 *) (((char *) stage) + 0x2A8)) = dobjId;
  uvDobjSetModel(dobjId, 0x89);
  uvDobjSetFlags(*((s32 *) (((char *) stage) + 0x2A8)), 2);
  math_mtx4Identity(mtx);
  offset[0] = 0.0f;
  offset[1] = 0.0f;
  offset[2] = 500.0f;
  getEntityPartMatrix(*((s32 *) (((char *) stage) + 0x2A8)), 0, mtx);
  return 1;
}

