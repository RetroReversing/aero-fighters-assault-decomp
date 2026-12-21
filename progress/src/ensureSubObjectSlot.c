/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initSpriteEffectObj in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 initSubObjectSlot(s32);

/* Returns the 416-byte sub-object slot, allocating and initialising it with initSubObjectSlot if slot is null. */ s32 ensureSubObjectSlot(s32 slot) {
    if ((slot != 0) || ((slot = SystemHeap_Malloc(416)) != 0)) {
        initSubObjectSlot(slot);
    }
    return slot;
}
