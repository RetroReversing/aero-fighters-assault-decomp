#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
s32 math_mtx4Identity(void *);
s32 updateEntityPartSound(s32, f32);
s32 mtxRotateAxis(void *, s32, s32);
extern s32 gSlotBase;
/* Builds the timeline's transform matrix: identity with a fixed offset (-25, 0, 300) and a rotation about the axis, then updates the slot's sub-object with the elapsed time since the track started. */ void func_802F8C3C(void *track, void *mtx)
{
  f32 elapsed;
  f32 __repair_fzero = 0.0f;
  s32 base;
  base = gSlotBase;
  elapsed = ((f32) getTimerSeconds(0)) - (*((f32 *) (((char *) track) + 0x38)));
  math_mtx4Identity(mtx);
  *((f32 *) (((char *) mtx) + 0x30)) = -25.0f;
  *((f32 *) (((char *) mtx) + 0x34)) = __repair_fzero;
  *((f32 *) (((char *) mtx) + 0x38)) = 300.0f;
  mtxRotateAxis(mtx, 0xBFC90FE0, 0x78);
  updateEntityPartSound(base + 0x78, elapsed);
}


