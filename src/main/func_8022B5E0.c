#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copyStreamData(void *dst, s32 src, u32 size);
s32 debugPrintf(void *msg);
extern s32 sMemReadInvalidSizeMsg;

/* Reads a big-endian 1, 2, 4 or 8 byte value from a stream address; addresses outside KSEG0 are copied to a scratch buffer first. */ u64 func_8022B5E0(s32 address, u32 byteCount) {
    u64 r;
    char buf[0x10];

    if ((byteCount != 1) && (byteCount != 2) && (byteCount != 4) && (byteCount != 8)) {
        debugPrintf(&sMemReadInvalidSizeMsg);
        r = 0;
    } else if (address & 0x80000000) {
        r = *(u8 *)address;
        if (byteCount >= 2) {
            do { do { do { do { r = (r << 8) | (u64)(s64)(s32)*(u8 *)(address + 1); } while (0); } while (0); } while (0); } while (0);
        }
        if (byteCount >= 3) {
            r = (r << 16) | (u64)(s64)(s32)((u32)*(u8 *)(address + 2) << 8) | (u64)(s64)(s32)*(u8 *)(address + 3);
        }
        if (byteCount >= 5) {
            r = (r << 32) | (u64)(s64)(s32)((u32)*(u8 *)(address + 4) << 24) | (u64)(s64)(s32)((u32)*(u8 *)(address + 5) << 16) | (u64)(s64)(s32)((u32)*(u8 *)(address + 6) << 8) | (u64)(s64)(s32)*(u8 *)(address + 7);
        }
    } else {
        copyStreamData(buf, address, byteCount);
        r = func_8022B5E0((s32)buf, byteCount);
    }
    return r;
}
