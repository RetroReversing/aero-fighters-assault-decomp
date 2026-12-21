#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  Vec3f v[3];
} Vec3Block;
s32 allocEntityId(void);
void mtxTranslateBy(void *, f32, f32, f32);
void setMountYawRange(void *, f32);
void setMountPitchRange(void *, f32);
void setMountRollRange(void *, f32);
void setMountRange(void *, f32);
void func_802C57CC(void *, f32);
void func_802D2774(void *, unsigned char);
void func_80318E00(void *, f32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, f32 *, s32);
f32 func_803096D8(float, s32, s32);
extern Vec3Block D_80327B14;
/* Creates the boss's display objects: a main body and a head object, the attached sub-object tree, a fixed set of three rotating parts placed at table positions, and a final animation setup on the body. */ void func_802D9870(u8 *boss)
{
  f32 mtx[16];
  Vec3Block posTable;
  s32 i;
  void *obj;
  i = allocEntityId();
  *((s32 *) (boss + 4)) = i;
  uvDobjSetModel(i, 0x11D);
  uvDobjSetFlags(*((s32 *) (boss + 4)), 3);
  i = allocEntityId();
  *((s32 *) (boss + 0x280)) = i;
  uvDobjSetModel(i, 0x11E);
  uvDobjSetFlags(*((s32 *) (boss + 0x280)), 3);
  obj = *((void **) (boss + 0x27C));
  *((void **) (boss + 0xC)) = boss + 0x1A4;
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) obj) + 0x24))))(((*((s16 *) (((u8 *) obj) + 0x20))) + boss) + 0x1A4, 1);
  obj = *((void **) (boss + 0x27C));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) obj) + 0xA4))))(((*((s16 *) (((u8 *) obj) + 0xA0))) + boss) + 0x1A4, *((s32 *) (boss + 4)));
  func_802D2774(boss + 0x1A4, 1);
  obj = *((void **) (boss + 0x1A0));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) obj) + 0xB4))))((*((s16 *) (((u8 *) obj) + 0xB0))) + boss, 5);
  *((f32 *) (boss + 0x44)) = 5.0f;
  func_80318E00(boss, func_803096D8(128.0f, 5, 1));
  math_mtx4Identity(mtx);
  mtxTranslateBy(mtx, 0.0f, 0.0f, 56.0f);
  obj = boss + 0x740;
  initWeaponMount(obj, 0x30, mtx, 5);
  setMountYawRange(obj, 180.0f);
  setMountPitchRange(obj, 75.0f);
  setMountRollRange(obj, 0.0f);
  setMountRange(obj, 1000.0f);
  func_802C57CC(obj, 12.5f);
  posTable = D_80327B14;
  i = 0;
  do
  {
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, posTable.v[i].x, posTable.v[i].y, posTable.v[i].z);
    initWeaponMount(((u8 *) (boss + 0x284)) + (i * 0x194), 0x2E, mtx, 5);
    setMountYawRange(((u8 *) (boss + 0x284)) + (i * 0x194), 180.0f);
    setMountPitchRange(((u8 *) (boss + 0x284)) + (i * 0x194), 75.0f);
    setMountRollRange(((u8 *) (boss + 0x284)) + (i * 0x194), 10.0f);
    setMountRange(((u8 *) (boss + 0x284)) + (i * 0x194), 875.0f);
    func_802C57CC(((u8 *) (boss + 0x284)) + (i * 0x194), (0, 3.0f) + (((f32)i) * 3.0f));
    i += 1;
  }
  while (i != 3);
  obj = *((void **) (boss + 0x1A0));
  ((void (*)(void *, s32)) (*((s32 *) (((u8 *) obj) + 0xBC))))((*((s16 *) (((u8 *) obj) + 0xB8))) + boss, 0x1F);
}

