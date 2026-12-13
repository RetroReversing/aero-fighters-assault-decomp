extern u8 D_8032AAFC[];

typedef struct {
    u8 b[6];
} Blk;

s32 func_8030A850(s32 arg0, u8 arg1, s32 arg2)
{
    Blk sp20;
    s32 i;
    s32 sum;
    u8 mask;

    sp20 = *(Blk *)D_8032AAFC;
    sum = 0;
    i = 0;
    while (i < ((arg0 & 0xFF)))
    {
        sum += (arg1) & sp20.b[i];
        i++;
    }
    return sum & 0xFF;
}
