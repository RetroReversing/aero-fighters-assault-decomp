#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Compares the first count bytes of a and b. Returns -1 or 1 at the first differing byte, or 0 if they match. */
s32 func_8022B7B4(u8 *a, u8 *b, u32 count) {
    u32 i;

    if (count != 0) {
        i = 0;
        for (;;) {
            if (a[i] != b[i]) {
                if (a[i] < b[i]) {
                    return -1;
                }
                return 1;
            }
            if (++i >= count) {
                break;
            }
        }
    }
    return 0;
}
