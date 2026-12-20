#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80318784(s32);

s32 func_802C57D8(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_v0;

    temp_v0 = func_80318784(arg1);
    switch (temp_v0) {
    case 4:
    case 11:
        if (*(s32 *)(arg2 + 4) == 0x14) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x175] = 1;
                return 1;
            }
            arg0[0x175] = 0;
            return 0;
        }
        arg0[0x175] = 0;
        return 0;
    case 2:
        if (*(s32 *)(arg2 + 4) == 0x17) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x178] = 1;
                return 1;
            }
            arg0[0x178] = 0;
            return 0;
        }
        arg0[0x178] = 0;
        return 0;
    case 1:
    case 10:
        if (*(s32 *)(arg2 + 4) == 0x16) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x177] = 1;
                return 1;
            }
            arg0[0x177] = 0;
            return 0;
        }
        arg0[0x177] = 0;
        return 0;
    case 3:
        if (*(s32 *)(arg2 + 4) == 0x15) {
            if (*(s32 *)(arg2 + 0xEC) == 5) {
                if (*(s32 *)(arg2 + 0x18C) + 1) {
                    arg0[0x176] = 1;
                    return 1;
                }
                arg0[0x176] = 0;
                return 0;
            }
            arg0[0x176] = 0;
            return 0;
        }
        arg0[0x176] = 0;
        return 0;
    default:
        arg0[0x174] = 0;
        return 0;
    }
}

