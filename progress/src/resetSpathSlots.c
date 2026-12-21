typedef struct {
    u8 pad[0x348];
    s32 unk348;
    u8 unk34C;
    s32 unk350;
} Unk354;

extern Unk354 spathSlots[2];

/* Resets both spath slots: clears the flag at +0x34C, sets +0x350 to 1 and zeroes +0x348. */ void resetSpathSlots(void) {
    s32 slot;
    for (slot = 0; slot < 2; slot++) {
        spathSlots[slot].unk34C = 0;
        spathSlots[slot].unk350 = 1;
        spathSlots[slot].unk348 = 0;
    }
}
