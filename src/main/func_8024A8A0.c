#include "decompdecomp_sync_9fdf195e8118d6b1b338.h"
#line 1 "func.c"
s32 func_8024A8A0(OSPiHandle* handle, u32 devAddr, u32 data) {
    register u32 stat;

    while ((stat = *(volatile u32*)0xA4600010) & 3) {
    }
    *(volatile u32*)(0xA0000000 | (handle->baseAddress | devAddr)) = data;
    return 0;
}

