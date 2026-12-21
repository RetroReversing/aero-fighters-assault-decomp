void readStreamBytes(void *, s32 *, u32);
void *uvMemAlloc(s32, s32);

/* Reads a COMM table from the stream at streamPos: entryCount 8-byte entries (u16 at +0, flag 0xFF at +2, u32 at +4), then a 16-byte header with the count at +0, the entries pointer at +4, two bytes at +8 and +9 and a u32 at +0xC. Returns the header. */
void *readCommTable(s32 streamPos) {
    u16 pad;
    u8 entryCount;
    s32 index;
    u8 *entries;

    readStreamBytes(&entryCount, &streamPos, 1);
    entries = (u8 *)uvMemAlloc(entryCount * 8, 4);
    index = 0;
    if ((s32) entryCount > 0) {
        do {
            readStreamBytes((index * 8) + entries, &streamPos, 2);
            readStreamBytes((index * 8) + entries + 4, &streamPos, 4);
            *(entries + (index << 3) + 2) = 0xFF;
            index = (index + 1) & 0xFFFF;
        } while (index < (s32) entryCount);
    }
    index = (s32)uvMemAlloc(0x10, 4);
    readStreamBytes((u8 *)index + 8, &streamPos, 1);
    readStreamBytes((u8 *)index + 9, &streamPos, 1);
    readStreamBytes((u8 *)index + 0xC, &streamPos, 4);
    *(u8 **)((u8 *)index + 4) = entries;
    *(u8 *)index = entryCount;
    return (void *)index;
}
