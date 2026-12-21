#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif

void uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 uvDobjAllocId(void);
s32 mtxTranslateBy(s32 *, s32, s32, s32);
void *getAuxSlot(void *, s32);
void *getObjectSlot(void *, s32);
s32 setSubObjectLink(void *);
s32 func_802BCEAC(void *, s32);
s32 mtxRotateAxis(s32 *, f32, s32);
s32 func_80313D8C(void *, s32);
s32 math_mtx4Identity(s32 *);
extern s16 sUnitListCount;
extern f32 sDegToRad;

/* Sets up the enemy formation: creates 50 unit models (0xBF or 0xBE by flag), lists the flag-0 units, and places each one by its translation and rotation (degrees). */ void func_80312504(u8 *enemyGroup) {
  f32 degToRad;
  f32 unitMtx[16];
  s32 unitIndex;
  void *leadObj;
  u8 *unitSlot;

  leadObj = getAuxSlot((*(s32 **)((s8 *)enemyGroup + 0x14)), 1);
  func_802BCEAC(leadObj, -1);
  (*(s32 *)((s8 *)leadObj + 0x78)) = (s32) ((*(s32 *)((s8 *)leadObj + 0x78)) & 0xFFFF7FE7);
  setSubObjectLink(leadObj);
  sUnitListCount = 0;
  (*(s16 *)((s8 *)enemyGroup + 0x400)) = 0;
  if (1)
  switch ((*(u16 *)((s8 *)(getObjectSlot((*(s32 **)((s8 *)enemyGroup + 0x14)), 1)) + 0x10))) {
  case 1:
    func_80313D8C(enemyGroup, 5);
    break;
  default:
    func_80313D8C(enemyGroup, 0);
    break;
  }
  degToRad = sDegToRad;
  unitIndex = 0;
  unitSlot = enemyGroup;
  do
  {
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0x1C)) = uvDobjAllocId();
    if ((*(u8 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 0x18)) == 0)
    {
      uvDobjSetModel((*(s32 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 0x1C)), 0xBF);
      ((s16 *)((s8 *)enemyGroup + 0x402))[sUnitListCount++] = unitIndex;
    }
    else
    {
      uvDobjSetModel((*(s32 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 0x1C)), 0xBE);
    }
    math_mtx4Identity((s32 *)unitMtx);
    mtxTranslateBy((s32 *)unitMtx, (*(s32 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 0)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 4)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)unitSlot + 0x550))) + 8)));
    mtxRotateAxis((s32 *)unitMtx, degToRad * (*(f32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0xC)), 0x7A);
    mtxRotateAxis((s32 *)unitMtx, degToRad * (*(f32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0x10)), 0x78);
    mtxRotateAxis((s32 *)unitMtx, degToRad * (*(f32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0x14)), 0x79);
    getEntityPartMatrix((*(s32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0x1C)), 0, (s32 *)unitMtx);
    uvDobjSetFlags((*(s32 *)((s8 *)(*(s32 **)((s8 *)unitSlot + 0x550)) + 0x1C)), 2);
    unitIndex += 1;
    unitSlot += 4;
    (*(s16 *)((s8 *)enemyGroup + 0x400)) = (s16) ((*(s16 *)((s8 *)enemyGroup + 0x400)) + 1);
  }
  while (unitIndex != 0x32);
  (*(s8 *)((s8 *)(getObjectSlot((*(s32 **)((s8 *)enemyGroup + 0x14)), 1)) + 0x968)) = 0;
  (*(s8 *)((s8 *)(*(s32 **)((s8 *)enemyGroup + 0x14)) + 0x898)) = 0;
}

#ifdef __cplusplus
}
#endif

