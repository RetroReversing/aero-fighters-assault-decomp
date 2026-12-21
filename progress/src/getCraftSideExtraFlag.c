extern u8 gCraftSideExtraFlags;

/* Returns the extra flag bit for craft side index 0xA (0x10) or 0xB (0x20) from gCraftSideExtraFlags, or 0 for any other index. */ u8 getCraftSideExtraFlag(s32 index) {
    if (index == 0xA) {
        return gCraftSideExtraFlags & 0x10;
    }
    if (index == 0xB) {
        return gCraftSideExtraFlags & 0x20;
    }
    return 0;
}
