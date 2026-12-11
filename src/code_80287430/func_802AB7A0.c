#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24();
extern char D_80326270[];
extern u8 D_80348B98;

s32 func_802AB7A0(volatile s32 arg0) {
    u8 temp_a1;
    u8 var_v1;

    temp_a1 = D_80348B98;
    func_80231A24(D_80326270, temp_a1);
    if ((s32) temp_a1 > 0) {
        D_80348B98 = (unsigned)temp_a1 - 1;
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1 & 0xFF;
}

