s32 stopEmitter(s32);
s32 releaseEmitter(s32);
s32 resetSoundSlot(s32, s32);

/* Releases every sound slot in the table: frees and stops the emitter of each active slot, then resets the slot. */
void releaseAllSoundSlots(s32 slots) {
    s32 i;

    i = 0;
    do {
        if (0.0f <= *(f32 *)((s8 *)slots + (i * 32))) {
            releaseEmitter(i);
            stopEmitter(i);
        }
        resetSoundSlot(slots, i);
        i = (i + 1) & 0xFF;
    } while (i < 0xFF);
}
