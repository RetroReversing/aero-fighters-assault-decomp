#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern char selectorCount[];
extern char selectorIndex[];
extern char selectorWraps[];
extern char selectorReverse[];
/* Stores the count, index, wrap flag and reverse flag for a selector slot in the four selector tables. */ void func_802D00F8(u16 count, u16 index, char wraps, s32 slot, u8 reverse)
{
  s32 byteOffset;
  byteOffset = slot * 2;
  *((s16 *) (selectorCount + byteOffset)) = count;
  *((s16 *) (selectorIndex + byteOffset)) = index;
  *(selectorWraps + slot) = wraps;
  *(selectorReverse + slot) = ((((reverse & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF;
}


