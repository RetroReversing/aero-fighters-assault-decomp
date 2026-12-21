/* Stores a byte flag in the 0x3A-byte table entry at the given index (field at offset 0x1DB). */ void setTableEntryByte(s32 tableBase, s16 index, u8 value) {
    *(u8 *)((s8 *)(tableBase + (index * 0x3A)) + 0x1DB) = value;
}
