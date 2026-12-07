#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802E4544(s32);
s32 func_80317D90(s32);
s32 func_80318784(s32);
extern u8 *D_8032B734;

s32 func_80319990(u8 *arg0) {
    s32 s0;
    s32 s1;
    s32 temp_a0;
    s32 temp_v0;

    
    if (((*(s32 *)(arg0 + 0x14)) == 2) || ((*(s32 *)(arg0 + 0x14)) == 4)) {
        return 0;
    }
    if (arg0[0x19B] != 0) {
        return 0;
    }
    /*__repair_loop_weight*/do {do { s1 = 0; } while (0);} while (0);
    s0 = 0;
    if (D_8032B734[0x6EFC] > 0) {
        do {
            temp_a0 = *(s32 *)(D_8032B734 + s0 + 0x6EEC);
            if (temp_a0 != 0 && func_80317D90(temp_a0) != 0 && func_802E4544(*(s32 *)(D_8032B734 + s0 + 0x6EEC)) != 0) {
                temp_v0 = *(s32 *)(D_8032B734 + s0 + 0x6EEC);
                if (temp_v0 == *(s32 *)(arg0 + 0xD8) && func_80318784(*(s32 *)(arg0 + 0xD8)) == 4) {
                    return 1;
                }
            }
            s1 += 1;
            s0 += 4;
        } while (s1 < D_8032B734[0x6EFC]);
    }
    return 0;
}


