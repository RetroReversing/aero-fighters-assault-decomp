#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 func_80207130(s32);
s32 func_80231A24(void *, s16, s16, void *);
f32 func_802F91CC(s32, s16, s16, void *);
extern s32 D_80328E04;

f32 func_802FA2B8(u8 *arg0, s16 arg1) {
    u8 *v1;
    s32 i;
    f32 sp1C;
    s16 a2;

    v1 = arg0;
    a2 = -1;
    for (i = 0; i != 2; i++) {
        if (arg1 == *(s16 *)(v1 + 8)) {
            a2 = i;
            break;
        }
        v1 += 2;
    }
    if (a2 == -1) {
        func_80231A24(&D_80328E04, arg1, a2, arg0);
        return -1.0f;
    }
    sp1C = func_802F91CC(*(s32 *)((s8 *)arg0 + a2 * 4), arg1, a2, arg0);
    return (f32)(func_80207130(0) - (f64)sp1C);
}

