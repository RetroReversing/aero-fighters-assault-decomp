/* Reads byte 0x1DB of entry `index` in a table of 0x3A-byte entries starting at `base`. */
u8 readEntryU8At1DB(s32 base, s16 index)
{
    s32 t = index * 0x3A;
    return *(u8 *)((s8 *)base + t + 0x1DB);
}
