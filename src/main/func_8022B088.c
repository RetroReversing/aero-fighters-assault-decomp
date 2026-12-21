#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 calcPoolReserveBytes();
extern u32 gHeapResetMark;
extern char D_80349530[];
extern s32 func_802000A0;
/* Zeroes the heap words from gHeapResetMark up to the end of the heap regions it falls in, so allocations start clean. */ void func_8022B088(void)
{
  u32 addr;
  u32 __repair_phase_var_a1;
  void *temp_v0;
  u32 *__base_D_80275F84;
  __base_D_80275F84 = &gHeapResetMark;
  addr = (u32) (*__base_D_80275F84);
  if (addr < 0x800DA801U)
  {
    __base_D_80275F84 = &gHeapResetMark;
    __repair_phase_var_a1 = addr;
    if (addr < 0x800DA800U)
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
    __repair_phase_var_a1 = calcPoolReserveBytes() + 0x80000400;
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
  addr = *__base_D_80275F84;
  if ((addr >= 0x80125801U) && (addr < ((u32) (&func_802000A0))))
  {
    __base_D_80275F84 = &gHeapResetMark;
    __repair_phase_var_a1 = addr;
    if (addr < ((u32) (&func_802000A0)))
    {
      __base_D_80275F84 = &gHeapResetMark;
      do
      {
        __repair_phase_var_a1 += 4;
        *((s32 *) (((char *) __repair_phase_var_a1) + (-4))) = 0;
      }
      while (__repair_phase_var_a1 < ((u32) (&func_802000A0)));
      addr = *__base_D_80275F84;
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
      addr = *__base_D_80275F84;
    }
  }
  temp_v0 = D_80349530 + 1;
  if (addr >= ((u32) temp_v0))
  {
    __repair_phase_var_a1 = addr;
    if (addr < 0x803DA800U)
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

