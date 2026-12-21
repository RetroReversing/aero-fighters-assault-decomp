/* Resets a part list: marks its six slots empty (0xFF) and clears the byte at +0x48. */ void resetPartList(u8 *partList) {
    s32 slot = 0;
    *(u8 *)(partList + 0x48) = 0;
    do {
        *(s32 *)(partList + (slot * 4)) = 0xFF;
        slot++;
    } while (slot < 6);
}
