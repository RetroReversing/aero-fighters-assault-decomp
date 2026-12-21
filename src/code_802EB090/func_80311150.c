#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 setDobjProps(s32, s32, s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 allocEntityId();
s32 loadLevelDs(s32);
s32 mtxTranslateBy(s32 *, s32, s32, s32);
s32 initBossStage(void *, s32, s32, void *, s32 *, s32);
s32 func_8028DB0C(void *, s32 *);
s32 setObjValueList(void *, s32, s32, s32 *);
s32 setObjVec3Table(void *, s32, s32 *);
s32 mtxRotateAxis(s32 *, s32, s32);
s32 math_mtx4Identity(s32 *);
extern s32 sTokyoLimbTableA;
extern s32 sTokyoLimbTableB;
extern s32 sTokyoLimbTableC;
extern s32 sTokyoBossParams;
extern s32 sTokyoBossPartTable;
extern s32 sTokyoBossName;
/* Sets up the Tokyo boss: its part table and limb tables, its model object, and the part matrix that places it. */ s32 func_80311150(void *boss, s32 mode, s32 arg2)
{
  s32 dobjId;
  s32 mtx[15];
  void *parts;
  *((s32 *) (((char *) boss) + 0x14)) = mode;
  loadLevelDs(1);
  loadLevelDs(0x16);
  loadLevelDs(0x20);
  parts = ((unsigned char *) boss) + 0x70;
  initBossStage(parts, 0, 3, boss, &sTokyoBossName, 4);
  setObjValueList(parts, 1, 0xC, &sTokyoLimbTableA);
  setObjValueList(parts, 2, 0xB, &sTokyoLimbTableB);
  setObjValueList(parts, 3, 0xD, &sTokyoLimbTableC);
  func_8028DB0C(parts, &sTokyoBossParams);
  setObjVec3Table(parts, 5, &sTokyoBossPartTable);
  dobjId = allocEntityId();
  *((s32 *) (((char *) boss) + 0x2A8)) = dobjId;
  uvDobjSetModel(dobjId, 0x11);
  math_mtx4Identity(mtx);
  mtxTranslateBy(mtx, 0xC54B1800, 0x43AB199A, 0x41C80000);
  mtxRotateAxis(mtx, 0x4096CBE8, 0x7A);
  getEntityPartMatrix(*((s32 *) (((char *) boss) + 0x2A8)), 0, mtx);
  setDobjProps(*((s32 *) (((char *) boss) + 0x2A8)), 3, 0, 0);
  *((s32 *) (((char *) boss) + 0x29C)) = (s32) (*((s32 *) (((char *) boss) + 0x2A8)));
  return 1;
}


