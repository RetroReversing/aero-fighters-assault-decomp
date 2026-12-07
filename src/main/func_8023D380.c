#include "decompdecomp_sync_7d9f3c0e53400d55beb5.h"
#line 1 "func.c"
s32 func_8023D380(u32 devAddr, u32 *data)
{
    register s32 ret;
    func_80246C00();
    ret = osPiRawReadIo(devAddr, data);
    func_80246C44();
    return ret;
}

