#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns 1 when id appears in the 50-entry s16 list at +0x402 of obj, else 0. */ s32 func_803138B4(u8 *obj, s32 id) {
    s32 i;

    for (i = 0; i < 50; i++) {
        if (id == ((s16 *)(obj + 0x402))[i]) {
            return 1;
        }
    }
    return 0;
}

