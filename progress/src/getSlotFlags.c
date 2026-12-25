extern u8 D_80348BAD[];
extern u8 D_80348BAE[];
extern u8 D_80348BAF[];
extern u8 D_80348BB0[];
extern u8 getModeMask(u8 mode);

/* Returns the flag byte for the given slot (1-4) ANDed with the mask for the given game mode. */
u8 getSlotFlags(u8 mode, u8 slot) {
    s32 modeMask = getModeMask(mode);
    s32 flags = 0;
    switch (slot) {
        case 3: flags = D_80348BAD[0] & modeMask; flags = (u8) flags; break;
        case 2: flags = D_80348BAE[0] & modeMask; flags = (u8) flags; break;
        case 1: flags = D_80348BAF[0] & modeMask; flags = (u8) flags; break;
        case 4: flags = D_80348BB0[0] & modeMask; flags = (u8) flags; break;
    }
    return (u8) flags;
}
