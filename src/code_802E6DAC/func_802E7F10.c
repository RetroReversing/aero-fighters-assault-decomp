#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803034F8(void *);

s32 func_802E7F10(u8 *arg0) {
    s32 temp_t6;
    s32 var_v1;

    var_v1 = arg0[0x968];
    var_v1 = var_v1 != 0;
    if (var_v1 != 0) {
        var_v1 = func_803034F8(arg0 + 0xBB0) != 0;
    }
    return var_v1 & 0xFF;
}
