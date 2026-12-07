#include "decompdecomp_sync_761cd271334449b4dbbb.h"
#line 1 "func.c"
s32 func_80237670(void* buffer, u32 size) {
    static u8 hdwrBugFlag = 0;
    u8* adjusted = buffer;

    if (hdwrBugFlag != 0) {
        adjusted -= 0x2000;
    }

    if ((((u32)buffer + size) & 0x3FFF) == 0x2000) {
        hdwrBugFlag = 1;
    } else {
        hdwrBugFlag = 0;
    }

    if (func_80242300()) {
        return -1;
    }

    *(volatile u32*)0xA4500000 = osVirtualToPhysical(adjusted);
    *(volatile u32*)0xA4500004 = size;
    return 0;
}

