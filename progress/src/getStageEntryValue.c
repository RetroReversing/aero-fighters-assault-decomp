/* Returns the s32 at offset 0x24 of a stage entry. */
s32 getStageEntryValue(void *entry) {
    return *(s32 *)((u8 *)entry + 0x24);
}
