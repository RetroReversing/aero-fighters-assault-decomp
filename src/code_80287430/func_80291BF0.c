#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803021B8(s32, void *, u8, s32, s32);
void func_80302558(s32, void *, f32 *);
void func_803026EC(s32, void *, u8);
void func_80302900(s32);
void func_80302908(s32, s32, f32, f32);
void func_803029FC(s32);
s32 func_80305E10(s32, s32, s32);
void math_mtx4Identity(f32 *);
extern u8 D_80323814;
extern s32 D_8032B734;
void func_80291BF0(void *arg0, f32 arg1, s32 arg2)
{
  f32 sp30[16];
  if (((!((*((u8 *) (((char *) arg0) + 0xAC8))) != 0)) != 0) && (894.0f < arg1) && ((*((u8 *) (((char *) arg0) + 0xAC9))) == 0) && (D_80323814 == 0))
  {
    D_80323814 = 1;
    func_80302900(D_8032B734 + 0x8F4);
    func_80302908(D_8032B734 + 0x8F4, 0x85, 0.05f, 1.0f);
    func_80302908(D_8032B734 + 0x8F4, 0x84, 0.05f, 1.0f);
    func_803029FC(D_8032B734 + 0x8F4);
  }
  if (((!((*((u8 *) (((char *) arg0) + 0xAC8))) != 0)) != 0) && (899.0f <= arg1) && ((*((u8 *) (((char *) arg0) + 0xAC9))) == 0))
  {
    *((u8 *) (((char *) arg0) + 0xAC9)) = 1;
    *((f32 *) (((char *) arg0) + 0xACC)) = 0.0f;
  }
  if ((*((u8 *) (((char *) arg0) + 0xAD0))) != 0xFF)
  {
    math_mtx4Identity(sp30);
    if (func_803021B8(D_8032B734 + 0x8F4, ((u8 *) arg0) + 0xAD4, *((u8 *) (((char *) arg0) + 0xAD0)), func_80305E10(0x1F4, 0x1388, 0), 8))
    {
      func_803026EC(D_8032B734 + 0x8F4, ((u8 *) arg0) + 0xAD4, 0);
    }
    func_80302558(D_8032B734 + 0x8F4, ((u8 *) arg0) + 0xAD4, sp30);
  }
}

