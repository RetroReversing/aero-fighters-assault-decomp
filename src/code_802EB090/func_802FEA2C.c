#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void setSubSlotState(void *slot, s32 state);
extern void resetSlotPair(void *slot);

/* Resets the sub-state block at obj+0x14: sets its slot state to 3, clears the slot pair at +0x10, and marks the field at +0x7168 as -1. */
void func_802FEA2C(void *obj) {
    setSubSlotState(*(s8 **)((s8 *)obj + 0x14) + 0x78, 3);
    resetSlotPair(*(s8 **)((s8 *)obj + 0x14) + 0x10);
    {
        s8 *sub = *(s8 **)((s8 *)obj + 0x14);
        *(s32 *)(sub + 0x7168) = -1;
        return;
    }
    *(s32 *)(*(s8 **)((s8 *)obj + 0x14) + 0x7168) = -1;
}
