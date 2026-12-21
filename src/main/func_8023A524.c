#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 __osPfsSelectBank(void *);
s32 func_80246660(s32, s32, s32, s32, s32);
/* Clears the eight pages of a memory-pack bank by calling the page-write helper for each one, with the pfs busy flag set during the operation. */ s32 func_8023A524(void *pfs, s32 bankNum, s32 value, u8 flag)
{
    s32 pageIdx;
    s32 n;
    s32 ret;

    *(u8 *)((u8 *)pfs + 0x65) = flag;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0)
    {
        return ret;
    }
    n = 0;
    pageIdx = bankNum << 3;
    do
    {
        if (func_80246660(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), pageIdx & 0xFFFF, value, 0) != 0)
        {
            break;
        }
        n++;
        pageIdx++;
    } while (n != 8);
    *(u8 *)((u8 *)pfs + 0x65) = 0;
    return __osPfsSelectBank(pfs);
}
