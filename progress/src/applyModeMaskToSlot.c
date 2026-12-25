/* Draft from identical target maskFlagByMode, retargeted and judged independently. */
extern u8 sGameMode;
extern u8 D_80348BAD;
extern u8 D_80348BAE;
extern u8 D_80348BAF;
extern u8 D_80348BB0;
extern u8 getModeMask(u8);

/* Ands the flag byte for the given slot (1-4) with the current game mode's mask. Does nothing if the mode has no valid mask. */ void applyModeMaskToSlot(u8 slot) {
    u8 modeMask;
    modeMask = getModeMask(sGameMode);
    if (modeMask < 0x21) {
        switch (slot) {
        case 3:
            D_80348BAD &= modeMask;
            break;
        case 2:
            D_80348BAE &= modeMask;
            break;
        case 1:
            D_80348BAF &= modeMask;
            break;
        case 4:
            D_80348BB0 &= modeMask;
            break;
        }
    }
}
