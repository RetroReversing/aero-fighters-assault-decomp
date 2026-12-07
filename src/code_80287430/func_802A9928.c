#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802AF1D4(void *, s32, s32, s32, s32, s32);

s32 func_802A9928(void *arg0, s32 arg1, u32 *arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 temp_v0_2;
    volatile s32 sp20;
    s32 var_v1;
    u32 temp_v0;

    var_v1 = 0;
    if (arg1 != 0) {
        if (*(s16 *)((s8 *)arg0 + 0x6C38) > 0) {
            if (arg1 > 0) {
                temp_v0 = *arg2;
                sp20 = 0;
                temp_v0_2 = func_802AF1D4(arg0, temp_v0 & 0xFFFFFF, temp_v0 >> 0x18, arg3, arg4, arg5);
                var_v1 = sp20;
                if (temp_v0_2 == 1) {
                    var_v1 = 1;
                } else if (temp_v0_2 != 8) {
                    var_v1 = 5;
                }
            }
        } else {
            var_v1 = 5;
        }
    }
    return var_v1;
}
