#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80204530();
extern u32 gHeapResetMark;
extern char D_80349530[];
extern s32 func_802000A0;
void func_8022B088(void)
{
  u32 var_a1;
  u32 __repair_phase_var_a1;
  void *temp_v0;
  u32 *__base_D_80275F84;
  __base_D_80275F84 = &gHeapResetMark;
  var_a1 = (u32) (*__base_D_80275F84);
  if (var_a1 < 0x800DA801U)
  {
    __base_D_80275F84 = &gHeapResetMark;
    __repair_phase_var_a1 = var_a1;
    if (var_a1 < 0x800DA800U)
    {
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < 0x800DA800U);
    }
  }
  else
  {
    __repair_phase_var_a1 = func_80204530() + 0x80000400;
    if (__repair_phase_var_a1 < 0x800DA800U)
    {
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < 0x800DA800U);
    }
  }
  var_a1 = *__base_D_80275F84;
  if ((var_a1 >= 0x80125801U) && (var_a1 < ((u32) (&func_802000A0))))
  {
    __base_D_80275F84 = &gHeapResetMark;
    __repair_phase_var_a1 = var_a1;
    if (var_a1 < ((u32) (&func_802000A0)))
    {
      __base_D_80275F84 = &gHeapResetMark;
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < ((u32) (&func_802000A0)));
      var_a1 = *__base_D_80275F84;
    }
  }
  else
  {
    if ((u32)(&func_802000A0) != ((__repair_phase_var_a1 = 0x80125800), 0U))
    {
      __base_D_80275F84 = &gHeapResetMark;
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < ((u32) (&func_802000A0)));
      var_a1 = *__base_D_80275F84;
    }
  }
  temp_v0 = D_80349530 + 1;
  if (var_a1 >= ((u32) temp_v0))
  {
    __repair_phase_var_a1 = var_a1;
    if (var_a1 < 0x803DA800U)
    {
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < 0x803DA800U);
    }
  }
  else
  {
    __repair_phase_var_a1 = (u32)D_80349530;
    if (temp_v0 != NULL)
    {
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < 0x803DA800U);
    }
  }
}

