#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 initSubRecordRef(s32, s32);

/* Uses the given sub-record, or allocates a 0x1C-byte one when it is NULL, then initialises it with the reference value. */
s32 func_80302EE0(s32 record, s32 refValue)
{
    if ((record != 0) || ((record = SystemHeap_Malloc(0x1C)) != 0)) {
        initSubRecordRef(record, refValue);
    }
    return record;
}

