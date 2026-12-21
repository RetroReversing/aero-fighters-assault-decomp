extern u8 modeMaskTable[];

/* Returns the bit mask for game mode 1-6 from modeMaskTable, or 0x63 for any other mode. */ u8 getModeMask(u8 mode) {
    s32 mask;

    if (mode >= 1 && mode <= 6) {
        mask = modeMaskTable[mode];
    } else {
        mask = 0x63;
    }
    return mask;
}
