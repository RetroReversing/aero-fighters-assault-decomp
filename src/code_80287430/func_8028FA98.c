#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns 1 when any of six HUD slot bytes is nonzero. The slots sit at base + 0x1DB + k * 58 for k = 0..5; the code reads them through base and base + 2 * 58. */
int func_8028FA98(u8 *base)
{
    s32 v1;
    u8 *entry;
    s32 sum;

    sum = base[0x1DB];
    v1 = sum * 0 + 2;
    sum = base[0x1DB];
    sum += base[0x215];
    entry = (u8 *)((s32)base + v1 * 58);
    sum += entry[0x1DB];
    sum += entry[0x215];
    sum += entry[0x24F];
    sum += entry[0x289];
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

