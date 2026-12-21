#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc();
s32 initVehicleSubBlock();

/* Allocates a 0x3C-byte block if none is given, initializes the vehicle sub-block at +0x20 and clears the word at +0x14. Returns the block, or NULL if the allocation failed. */ s32 func_803031A4(s32 block) {
    if ((block != 0) || ((block = SystemHeap_Malloc(0x3C)) != 0)) {
        initVehicleSubBlock(block + 0x20);
        *(s32 *)(block + 0x14) = 0;
    }
    return block;
}
