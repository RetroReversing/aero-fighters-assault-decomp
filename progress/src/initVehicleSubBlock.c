/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 initSubRecordRef();

/* Initialises the sub-block at block, allocating a new 28-byte one if block is null. Returns the block. */ /* Allocates a 28-byte sub-block into the slot at block if it is empty, then initialises it. Returns the block. */ s32 initVehicleSubBlock(s32 block) {
    if ((block != 0) || ((block = SystemHeap_Malloc(28)) != 0)) {
        initSubRecordRef(block, 0);
    }
    return block;
}
