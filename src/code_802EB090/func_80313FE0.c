#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803140D8(void *, s32);

/* For each active entry, marks it selected (via func_803140D8 with 1) when it is the selected index and the gap to the next entry is over 5.0; otherwise calls func_803140D8 with 0. */ void func_80313FE0(u8 *base, s32 selIdx) {
    s32 idx;
    s32 count;
    s32 prevIdx;
    u8 *entry;
    int temp;

    count = (*(s16 *)(base + 0x400) - 1);
    if (count > 0) {
        idx = 1;
        entry = base;
        do {
            if (*(f32 *)(entry + 0x484) != 0.0f) {
                if ((*(f32 *)(base + idx * 4 + 0x480) - *(f32 *)(entry + 0x480)) > 5.0f) {
                    if (idx == selIdx) {
                        func_803140D8(base, 1);
                    } else {
                        func_803140D8(base, 0);
                    }
                } else {
                    func_803140D8(base, 0);
                }
                count = *(s16 *)(base + 0x400);
                count -= 1;
            }
            prevIdx = idx;
            idx += 1;
            entry += 4;
        } while (prevIdx < count);
    }
}

