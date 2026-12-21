#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 D_80348BAC;

u8 func_8030A814(s32 arg0) {
    if (arg0 == 0xA) {
        return D_80348BAC & 0x10;
    }
    if (arg0 == 0xB) {
        return D_80348BAC & 0x20;
    }
    return 0;
}

