#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];
void *func_802AAEF0(s32, s32, s32, s32, f32, f32, s32, s32);
void setColorChannels(void *, f32, f32, f32, f32, f32, f32);
void func_802E97AC(void *, f32);
void math_mtx4Identity(float *);
s32 func_802AD4E8(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32);
s32 func_802C5150(void *, f32 *);
s32 mtxRotateAxis(f32 *, f32, s32);
extern f32 D_80341B24;
extern f32 D_80341B28;
void func_802C4624(void *arg0, f32 arg1)
{
  s32 spA0[2];
  s32 sp98[2];
  s32 sp90[2];
  s32 n;
  Mtx sp4C;
  void *sp48;
  f32 sp3C[3];
  n = func_802AD4E8(*((s32 *) (((char *) arg0) + 0)), arg0, spA0, sp98, sp90, 2, *((f32 *) (((char *) arg0) + 0x154)), *((f32 *) (((char *) arg0) + 0x15C)), *((f32 *) (((char *) arg0) + 0x160)), *((f32 *) (((char *) arg0) + 0x164)));
  if (n > 0)
  {
    func_802C5150(arg0, &sp4C);
    sp3C[2] = sp4C[3][0];
    sp3C[1] = sp4C[3][1];
    sp3C[0] = sp4C[3][2];
    math_mtx4Identity(&sp4C);
    sp4C[3][0] = sp3C[2];
    sp4C[3][1] = sp3C[1];
    sp4C[3][2] = sp3C[0];
    mtxRotateAxis(&sp4C, (*((f32 *) (((char *) arg0) + 0x16C))) * (&D_80341B24)[0], 0x7A);
    mtxRotateAxis(&sp4C, (*((f32 *) (((char *) arg0) + 0x170))) * (&D_80341B28)[0], 0x78);
    sp48 = func_802AAEF0(*((s32 *) (((char *) arg0) + 0)), (s32) (&sp4C), 0x44160000, 0x40000000, 200.0f, 1.0f, *((s32 *) (((char *) arg0) + 0x8C)), (s32) arg0);
    if (sp48 != NULL)
    {
      setColorChannels(sp48, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f);
      func_802E97AC(sp48, 1.0f);
    }
    *((f32 *) (((char *) arg0) + 0xF4)) = arg1;
  }
}



