#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80318784(s32);

s32 func_802C5D68(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_v0;

    temp_v0 = func_80318784(arg1);
    switch (temp_v0) {
    case 3:
    case 4:
        if (*(s32 *)(arg2 + 4) == 0) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x185] = 1;
                return 1;
            }
            arg0[0x185] = 0;
            return 0;
        }
        arg0[0x185] = 0;
        return 0;
    case 10:
        if (*(s32 *)(arg2 + 4) == 1) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x186] = 1;
                return 1;
            }
            arg0[0x186] = 0;
            return 0;
        }
        arg0[0x186] = 0;
        return 0;
    case 1:
        if (*(s32 *)(arg2 + 4) == 3) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x188] = 1;
                return 1;
            }
            arg0[0x188] = 0;
            return 0;
        }
        arg0[0x188] = 0;
        return 0;
    case 2:
    case 11:
        if (*(s32 *)(arg2 + 4) == 2) {
            if (*(s32 *)(arg2 + 0x18C) + 1) {
                arg0[0x187] = 1;
                return 1;
            }
            arg0[0x187] = 0;
            return 0;
        }
        arg0[0x187] = 0;
        return 0;
    default:
        arg0[0x174] = 0;
        return 0;
    }
}
