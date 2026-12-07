#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802F91C4(void *arg0);

s32 func_802FA208(s32 *arg0)
{
    s32 ret;
    s32 i;
    s32 *p;
    s32 val;

    ret = 0;
    i = 0;
    p = arg0;
    do {
        val = *p;
        if (val == 0) {
            break;
        }
        if (func_802F91C4((void *)val) != 0) {
            ret = 1;
        }
        i += 4;
        p++;
    } while (i != 8);
    return ret;
}
