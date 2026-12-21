/* Returns the 16-bit byte-sum checksum of len bytes starting at data (libultra). */ u16 __osSumcalc(u8 *data, s32 len) {
    s32 i;
    u32 checksum;
    u8 *cursor;

    checksum = 0;
    cursor = data;

    for (i = 0; i < len; i++) {
        checksum += *cursor++;
        checksum &= 0xffff;
    }
    return checksum;
}
