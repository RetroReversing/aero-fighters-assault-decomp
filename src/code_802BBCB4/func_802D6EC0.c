#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc();
s32 initBlockPoolObj();
s32 createSubObjectPreset2();

/* Uses the given 852-byte pool block, or allocates one if none is given; inits the block and its sub-object at +600. */
s32 func_802D6EC0(s32 block) {
    s32 allocated;

    if ((block) || (allocated = SystemHeap_Malloc(852), block = allocated, (allocated != 0))) {
        initBlockPoolObj(block);
        createSubObjectPreset2(block + 600, block);
    }
    return block;
}
