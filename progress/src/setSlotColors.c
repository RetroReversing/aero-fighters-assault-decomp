/* Sets the two gradient colours (0-255, stored as s16) for each of the 10 slots.
 * Even slots take colour A on the first pair and colour B on the second; odd slots swap them.
 * Each slot also gets its enable flag at 0x8A set to 1. */
void setSlotColors(void *slots, f32 colorAR, f32 colorAG, f32 colorAB, f32 colorBR, f32 colorBG, f32 colorBB) {
    s32 slotIdx;
    for (slotIdx = 0; slotIdx < 10; slotIdx++) {
        u8 *slot = (u8 *)slots + slotIdx * 0x1DC;
        if ((slotIdx % 2) == 0) {
            f32 alphaA = 1.0f;
            f32 alphaB = 1.0f;
            *(s16 *)(slot + 0x76) = (s16)(colorAR * 255.0f);
            *(s16 *)(slot + 0x78) = (s16)(colorAG * 255.0f);
            *(s16 *)(slot + 0x7A) = (s16)(colorAB * 255.0f);
            *(s16 *)(slot + 0x7C) = (s16)(alphaA * 255.0f);
            *(s16 *)(slot + 0x8A) = 1;
            *(s16 *)(slot + 0xE0) = (s16)(colorBR * 255.0f);
            *(s16 *)(slot + 0xE2) = (s16)(colorBG * 255.0f);
            *(s16 *)(slot + 0xE4) = (s16)(colorBB * 255.0f);
            *(s16 *)(slot + 0xE6) = (s16)(alphaB * 255.0f);
        } else {
            f32 alphaA = 1.0f;
            f32 alphaB = 1.0f;
            *(s16 *)(slot + 0xE0) = (s16)(colorAR * 255.0f);
            *(s16 *)(slot + 0xE2) = (s16)(colorAG * 255.0f);
            *(s16 *)(slot + 0xE4) = (s16)(colorAB * 255.0f);
            *(s16 *)(slot + 0xE6) = (s16)(alphaA * 255.0f);
            *(s16 *)(slot + 0x76) = (s16)(colorBR * 255.0f);
            *(s16 *)(slot + 0x78) = (s16)(colorBG * 255.0f);
            *(s16 *)(slot + 0x7A) = (s16)(colorBB * 255.0f);
            *(s16 *)(slot + 0x7C) = (s16)(alphaB * 255.0f);
            *(s16 *)(slot + 0x8A) = 1;
        }
    }
}
