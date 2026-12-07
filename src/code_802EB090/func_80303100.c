#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032A980;

s32 func_80303100(void *arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 **)((s8 *)(arg0) + (0));
    var_v1 = temp_v0 != 0;
    if (var_v1 != 0) {
        var_v1 = ((*temp_v0 == *(s32 *)((s8 *)(arg0) + 4)) & 0xFF) != 0;
    }
    return var_v1 & 0xFF;
}

