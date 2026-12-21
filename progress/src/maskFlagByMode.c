extern u8 sGameMode;
extern u8 D_80348BB1;
extern u8 D_80348BB2;
extern u8 D_80348BB3;
extern u8 D_80348BB4;
extern u8 getModeMask(u8);

/* For slot 1..4, ANDs that flag byte with the current game mode's mask, unless the mask is out of range (0x21 or more). */ void maskFlagByMode(u8 slot) {
    u8 mask;
    mask = getModeMask(sGameMode);
    if (mask < 0x21) {
        switch (slot) {
        case 3:
            D_80348BB1 &= mask;
            break;
        case 2:
            D_80348BB2 &= mask;
            break;
        case 1:
            D_80348BB3 &= mask;
            break;
        case 4:
            D_80348BB4 &= mask;
            break;
        }
    }
}
