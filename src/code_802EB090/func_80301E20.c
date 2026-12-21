#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_80302074(s32);
s32 dumpWordEventList(void);
typedef struct EmitterSlotTable { struct { f32 m0; char p4[0x1c]; } e[1]; } EmitterSlotTable;

/* Checks that an emitter reference still points at its slot: index 0xFF means no slot,
 * and a stored value that matches the slot's first float means the reference is valid. */
s32 func_80301E20(s32 slotTable, void *ref)
{
    u8 slotIdx;

    slotIdx = *((u8 *)ref + 4);
    if (slotIdx == 0xFF) {
        return 0;
    }
    if (slotIdx >= 0x80) {
        dumpWordEventList();
        func_80302074(slotTable);
        return 0;
    }
    if (*(f32 *)ref == (((EmitterSlotTable *)slotTable)->e[slotIdx].m0)) {
        return 1;
    }
    return 0;
}
