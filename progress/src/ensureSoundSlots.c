s32 SystemHeap_Malloc(s32);
s32 initSoundSlots(s32);

/* Allocates the 0x2934-byte sound slot block if needed, initialises it with initSoundSlots, and returns it. */ s32 ensureSoundSlots(s32 slots) {
    if ((slots != 0) || ((slots = SystemHeap_Malloc(0x2934)) != 0)) {
        initSoundSlots(slots);
    }
    return slots;
}
