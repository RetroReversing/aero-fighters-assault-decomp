/* Fills count bytes starting at dst with value. Does nothing when count is 0. */
void memsetBytes(u8 *dst, u8 value, u32 count)
{
    u32 i = 0;
    if (count != 0) {
        do {
            dst[i] = value;
        } while (++i < count);
    }
}
