extern u8 sBitMaskTable[];

typedef struct {
    u8 b[6];
} Blk;

/* Sums mask AND each of the first count entries of sBitMaskTable (a copy of the table is taken first). */ u8 sumMaskedTableBits(u8 count, u8 mask)
{
    u8 bitMasks[6];
    s32 i;
    s32 sum;

    *(Blk *)bitMasks = *(Blk *)sBitMaskTable;
    sum = 0;
    for (i = 0; i < count; i++)
    {
        sum += mask & bitMasks[i];
    }
    return sum;
}
