#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u8 *func_8022FF40(u8 *arg0, u8 arg1) {
    s32 temp_t6;
    s32 var_v0;

    var_v0 = *arg0;
    temp_t6 = arg1;
    if ((var_v0 != 0) && (temp_t6 != var_v0)) {
loop_2:
        var_v0 = *(arg0 + 1);
        arg0 += 1;
        if (var_v0 != 0) {
            if (temp_t6 != var_v0) {
                goto loop_2;
            }
        }
    }
    if (var_v0 != 0) {
        return arg0;
    }
    return NULL;
}
