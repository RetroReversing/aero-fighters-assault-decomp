#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif

void uvDobjSetModel(s32, s32);
s32 func_8021B4B0(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 uvDobjAllocId(void);
s32 mtxTranslateBy(s32 *, s32, s32, s32);
void *func_802AED6C(void *, s32);
void *func_802AEDD4(void *, s32);
s32 func_802BCEA0(void *);
s32 func_802BCEAC(void *, s32);
s32 mtxRotateAxis(s32 *, f32, s32);
s32 func_80313D8C(void *, s32);
s32 math_mtx4Identity(s32 *);
extern s16 D_8032B424;
extern f32 D_803470A0;

void func_80312504(u8 *arg0) {
  f32 temp_fs0;
  f32 sp54[16];
  s32 var_s2;
  void *temp_v0;
  u8 *var_s0;

  temp_v0 = func_802AED6C((*(s32 **)((s8 *)arg0 + 0x14)), 1);
  func_802BCEAC(temp_v0, -1);
  (*(s32 *)((s8 *)temp_v0 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0 + 0x78)) & 0xFFFF7FE7);
  func_802BCEA0(temp_v0);
  D_8032B424 = 0;
  (*(s16 *)((s8 *)arg0 + 0x400)) = 0;
  if (1)
  switch ((*(u16 *)((s8 *)(func_802AEDD4((*(s32 **)((s8 *)arg0 + 0x14)), 1)) + 0x10))) {
  case 1:
    func_80313D8C(arg0, 5);
    break;
  default:
    func_80313D8C(arg0, 0);
    break;
  }
  temp_fs0 = D_803470A0;
  var_s2 = 0;
  var_s0 = arg0;
  do
  {
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)) = uvDobjAllocId();
    if ((*(u8 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x18)) == 0)
    {
      uvDobjSetModel((*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x1C)), 0xBF);
      ((s16 *)((s8 *)arg0 + 0x402))[D_8032B424++] = var_s2;
    }
    else
    {
      uvDobjSetModel((*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x1C)), 0xBE);
    }
    math_mtx4Identity((s32 *)sp54);
    mtxTranslateBy((s32 *)sp54, (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 4)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 8)));
    mtxRotateAxis((s32 *)sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0xC)), 0x7A);
    mtxRotateAxis((s32 *)sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x10)), 0x78);
    mtxRotateAxis((s32 *)sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x14)), 0x79);
    func_8021B4B0((*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)), 0, (s32 *)sp54);
    uvDobjSetFlags((*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)), 2);
    var_s2 += 1;
    var_s0 += 4;
    (*(s16 *)((s8 *)arg0 + 0x400)) = (s16) ((*(s16 *)((s8 *)arg0 + 0x400)) + 1);
  }
  while (var_s2 != 0x32);
  (*(s8 *)((s8 *)(func_802AEDD4((*(s32 **)((s8 *)arg0 + 0x14)), 1)) + 0x968)) = 0;
  (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x898)) = 0;
}

#ifdef __cplusplus
}
#endif

