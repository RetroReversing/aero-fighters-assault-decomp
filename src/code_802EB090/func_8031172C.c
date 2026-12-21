#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 uvDobjSetFlags(s32, s32);
s32 allocEntityId(void);
void mtxTranslateBy(void *, s32, s32, s32);
void debugPrintf(void *, void *, void *, s32);
s32 spawnBossPart(s32, s32, s32, s32);
f32 func_803096D8(f32, s32, s32);
void math_mtx4Identity(void *);
extern s32 D_8032B314;
extern s32 D_8032B328;
extern s32 D_8032B348;
extern s32 D_8032B354;
extern s32 D_8032B368;
extern s32 D_8032B388;
extern s32 D_8032B394;
extern s32 D_8032B3A8;
extern s32 D_8032B3C8;
extern s32 D_8032B3D4;
extern s32 D_8032B3E8;
extern s32 D_8032B408;
extern s32 gVehicleManager;
/* Creates the train boss's display objects: the body and its two part lists (per-part 0x2AC/0x304 slots), each set up with a model, transform and scale, and resets the boss's animation timer. */ void func_8031172C(u8 *boss, s32 *partPos, s32 bodyX, s32 bodyY, s32 bodyZ, s32 *subPos, s32 animId)
{
  s32 objId;
  s32 mtx[16];
  s32 i;
  u8 *slot;
  s32 *pos;
  objId = allocEntityId();
  *((s32 *) (boss + 4)) = objId;
  if (objId == 0xFFFF)
  {
    debugPrintf(&D_8032B314, &D_8032B328, &D_8032B348, 0x147);
  }
  uvDobjSetModel(*((s32 *) (boss + 4)), animId);
  uvDobjSetFlags(*((s32 *) (boss + 4)), 2);
  i = 0;
  if ((*((s32 *) (boss + 0x300))) > 0)
  {
 do { pos = partPos; slot = boss; do { objId = allocEntityId(); *((s32 *) (slot + 0x290)) = objId; if (objId == 0xFFFF) { debugPrintf(&D_8032B354, &D_8032B368, &D_8032B388, 0x153); } uvDobjSetModel(*((s32 *) (slot + 0x290)), 0xC5); uvDobjSetFlags(*((s32 *) (slot + 0x290)), 3); math_mtx4Identity(mtx); mtxTranslateBy(mtx, pos[0], pos[1], pos[2]); getEntityPartMatrix(*((s32 *) (slot + 0x290)), 0, mtx); *((f32 *) (slot + 0x2AC)) = func_803096D8(256.0f, *((s32 *) (boss + 0x14)), 1); *((f32 *) (slot + (0x2C8 ^ 0))) = 5.0f; *((s32 *) (slot + 0x2E4)) = spawnBossPart(gVehicleManager, *((s32 *) (slot + 0x290)), 1, 1); i += 1; slot += 4; pos += 3; } while (i < (*((s32 *) (boss + 0x300)))); i = 0; } while (0);
  }
  objId = allocEntityId();
  *((s32 *) (boss + 0x280)) = objId;
  if (objId == 0xFFFF)
  {
    debugPrintf(&D_8032B394, &D_8032B3A8, &D_8032B3C8, 0x16A);
  }
  uvDobjSetModel(*((s32 *) (boss + 0x280)), 0xC4);
  uvDobjSetFlags(*((s32 *) (boss + 0x280)), 3);
  math_mtx4Identity(mtx);
  mtxTranslateBy(mtx, bodyX, bodyY, bodyZ);
  getEntityPartMatrix(*((s32 *) (boss + 0x280)), 0, mtx);
  *((f32 *) (boss + 0x284)) = func_803096D8(512.0f, *((s32 *) (boss + 0x14)), 1);
  *((f32 *) (boss + 0x288)) = 5.0f;
  *((s32 *) (boss + 0x28C)) = spawnBossPart(gVehicleManager, *((s32 *) (boss + 0x280)), 1, 1);
  pos = subPos;
  slot = boss;
  if ((*((s32 *) (boss + 0x370))) > 0)
  {
    do
    {
      objId = allocEntityId();
      *((s32 *) (slot + 0x304)) = objId;
      if (objId == 0xFFFF)
      {
        debugPrintf(&D_8032B3D4, &D_8032B3E8, &D_8032B408, 0x182);
      }
      uvDobjSetModel(*((s32 *) (slot + 0x304)), 0xC6);
      uvDobjSetFlags(*((s32 *) (slot + 0x304)), 3);
      math_mtx4Identity(mtx);
      mtxTranslateBy(mtx, pos[0], pos[1], pos[2]);
      getEntityPartMatrix(*((s32 *) (slot + 0x304)), 0, mtx);
      i += 1;
      slot += 4;
      pos += 3;
    }
    while (i < (*((s32 *) (boss + 0x370))));
  }
  *((s32 *) (boss + 0x378)) = 0x1E;
  *((s32 **) (boss + 0x37C)) = subPos;
}

