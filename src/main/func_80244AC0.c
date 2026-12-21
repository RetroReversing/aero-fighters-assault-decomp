#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns the 16-bit byte-sum checksum of len bytes starting at data (libultra). */ u16 func_80244AC0(u8 *data, s32 len) {
    s32 i;
    u32 checksum;
    u8 *cursor;

    checksum = 0;
    cursor = data;

    for (i = 0; i < len; i++) {
        checksum += *cursor++;
        checksum &= 0xffff;
    }
    return checksum;
}

