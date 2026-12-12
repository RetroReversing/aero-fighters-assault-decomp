#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022B460(void *dst, s32 src, u32 size);
s32 func_80231A24(void *msg);
extern s32 sMemReadInvalidSizeMsg;

u64 func_8022B5E0(s32 arg0, u32 arg1) {
    u64 r;
    char buf[0x10];

    if ((arg1 != 1) && (arg1 != 2) && (arg1 != 4) && (arg1 != 8)) {
        func_80231A24(&sMemReadInvalidSizeMsg);
        r = 0;
    } else if (arg0 & 0x80000000) {
        r = *(u8 *)arg0;
        if (arg1 >= 2) {
            do { do { do { do { r = (r << 8) | (u64)(s64)(s32)*(u8 *)(arg0 + 1); } while (0); } while (0); } while (0); } while (0);
        }
        if (arg1 >= 3) {
            r = (r << 16) | (u64)(s64)(s32)((u32)*(u8 *)(arg0 + 2) << 8) | (u64)(s64)(s32)*(u8 *)(arg0 + 3);
        }
        if (arg1 >= 5) {
            r = (r << 32) | (u64)(s64)(s32)((u32)*(u8 *)(arg0 + 4) << 24) | (u64)(s64)(s32)((u32)*(u8 *)(arg0 + 5) << 16) | (u64)(s64)(s32)((u32)*(u8 *)(arg0 + 6) << 8) | (u64)(s64)(s32)*(u8 *)(arg0 + 7);
        }
    } else {
        func_8022B460(buf, arg0, arg1);
        r = func_8022B5E0((s32)buf, arg1);
    }
    return r;
}
