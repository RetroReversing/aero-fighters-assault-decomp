u8 func_8028FA98(u8 *arg0)
{
    s32 v1;
    u8 *a1;
    s32 sum;

    v1 = arg0[0x1DB] * 0 + 2;
    sum = arg0[0x1DB];
    sum += arg0[0x215];
    a1 = arg0 + (((v1 * 8) - v1) * 4 + v1) * 2;
    sum += a1[0x1DB];
    sum += a1[0x215];
    sum += a1[0x24F];
    sum += a1[0x289];
    v1 = 0;
    if (sum > 0)
    {
        v1 = 1;
    }
    else
    {
        v1 = 0;
    }
    return v1 & 0xFF;
}
