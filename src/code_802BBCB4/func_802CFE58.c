#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u16 selectorCount[];
extern u16 selectorIndex[];
extern u8 selectorWraps[];
extern u8 selectorReverse[];
extern u8 selectorState[];
extern s32 D_80327818;
extern s32 gSlotBase;

/* Stores the count, start index, wrap flag and direction flag for selector slot
 * `slot`, marks its state as 3 (active), and records the current slot base. */
void func_802CFE58(u16 count, u16 index, u8 wraps, s32 slot, u8 reverse)
{
  selectorCount[slot] = count;
  selectorIndex[slot] = index;
  selectorWraps[slot] = wraps;
  selectorReverse[slot] = ((((reverse & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF;
  selectorState[slot] = 3;
  D_80327818 = gSlotBase;
}
