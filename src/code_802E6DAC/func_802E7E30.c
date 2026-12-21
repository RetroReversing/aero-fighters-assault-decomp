#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802E83B4 (matched), with its names changed by decompdecomp */
s32 tryQueueSentence(void *);

s32 func_802E7E30(u8 *arg0) {
    s32 temp_t6;
    s32 var_v1;

    var_v1 = arg0[0x968];
    var_v1 = var_v1 != 0;
    if (var_v1 != 0) {
        var_v1 = tryQueueSentence(arg0 + 0x9E0) != 0;
    }
    return var_v1 & 0xFF;
}
