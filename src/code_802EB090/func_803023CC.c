#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 resetEmitterSlot(s32, s32);
/* Resets every slot of a selector table (slots 0-254) by calling resetEmitterSlot on each. */ volatile unsigned char func_803023CC(s32 table)
{
  s32 temp_t6;
  s32 slot;
  slot = 0;
  do
  {
    resetEmitterSlot(table, slot);
    temp_t6 = (slot + 1) & 0xFF;
    slot = temp_t6;
    temp_t6 = slot;
  }
  while (temp_t6 < 0xFF);
}


