/* Sets two s16 fields (offsets 0x1A4 and 0x1A6) of entry `index` in a table of 0x3A-byte entries. */
void setTableEntryPair(s32 table, s16 index, s16 first, s16 second)
{
    void *entry;
    entry = (void *)((s8 *)table + (index * 0x3A));
    *(s16 *)((s8 *)entry + 0x1A4) = first;
    *(s16 *)((s8 *)entry + 0x1A6) = second;
}
