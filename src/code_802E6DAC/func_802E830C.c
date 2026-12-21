#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 tryQueueSentence(void *);

s32 func_802E830C(u8 *arg0) {
    s32 temp_t6;
    s32 var_v1;

    var_v1 = arg0[0x968];
    var_v1 = var_v1 != 0;
    if (var_v1 != 0) {
        var_v1 = tryQueueSentence(arg0 + 0xD0C) != 0;
    }
    return var_v1 & 0xFF;
}
