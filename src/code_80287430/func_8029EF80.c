#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void removeObjFxRecord(void *, f32);

/* Clears the 10 fixed-size (0x1DC-byte) slots that follow the object base, and resets the count at +0x1390 to zero. */
void func_8029EF80(void *base)
{
    s32 offset;
    void *slot;
    f32 zero;

    zero = 0.0f;
    *((s16 *)((s8 *)base + 0x1390)) = 0;
    offset = 0;
    slot = base;
    do {
        removeObjFxRecord(slot, zero);
        offset += 0x1DC;
        slot = (s8 *)slot + 0x1DC;
    } while (offset != 0x1298);
}
