/**
 * Name ID checksum parameters.
 */
s32 __osIdCheckSum(u16 *id_block, u16 *sum, u16 *inverted_sum)
{
    u16 word;
    u32 offset;
    word = 0;
    *sum = *inverted_sum = 0;

    for (offset = 0; offset < 28; offset += 2) {
        word = *(u16 *)((u32)id_block + offset);
        *sum += word;
        *inverted_sum += ~word;
    }
    return 0;
}
