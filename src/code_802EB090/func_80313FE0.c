#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803140D8(void *, s32);

void func_80313FE0(u8 *arg0, s32 arg1) {
    s32 i;
    s32 n;
    s32 j;
    u8 *cur;
    int temp;

    n = (*(s16 *)(arg0 + 0x400) - 1);
    if (n > 0) {
        i = 1;
        cur = arg0;
        do {
            if (*(f32 *)(cur + 0x484) != 0.0f) {
                if ((*(f32 *)(arg0 + i * 4 + 0x480) - *(f32 *)(cur + 0x480)) > 5.0f) {
                    if (i == arg1) {
                        func_803140D8(arg0, 1);
                    } else {
                        func_803140D8(arg0, 0);
                    }
                } else {
                    func_803140D8(arg0, 0);
                }
                n = *(s16 *)(arg0 + 0x400);
                n -= 1;
            }
            j = i;
            i += 1;
            cur += 4;
        } while (j < n);
    }
}

