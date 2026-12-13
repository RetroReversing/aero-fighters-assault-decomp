#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 __osPfsSelectBank(void *);
s32 func_80246660(s32, s32, s32, s32, s32);
s32 func_8023A524(void *arg0, s32 arg1, s32 arg2, u8 arg3)
{
    s32 idx;
    s32 i;
    s32 ret;

    *(u8 *)((u8 *)arg0 + 0x65) = arg3;
    ret = __osPfsSelectBank(arg0);
    if (ret != 0)
    {
        return ret;
    }
    i = 0;
    idx = arg1 << 3;
    do
    {
        if (func_80246660(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8), idx & 0xFFFF, arg2, 0) != 0)
        {
            break;
        }
        i++;
        idx++;
    } while (i != 8);
    *(u8 *)((u8 *)arg0 + 0x65) = 0;
    return __osPfsSelectBank(arg0);
}
