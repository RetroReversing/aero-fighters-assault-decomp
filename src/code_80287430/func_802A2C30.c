#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_802A1B60 (matched), with its names changed by decompdecomp */
s32 func_80231A24();
s32 func_80320CE0();
s32 func_802A5348();
extern char D_80324DA8[];
extern char D_80324DC8[];

s32 func_802A2C30(s32 *arg0, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4) {
    s32 *sp2C;
    s32 sp38;
    u8 sp37;
    u8 sp36;
    u8 i;
    s32 v;

    sp38 = 0;
    sp36 = 0;
    for (i = 0; i < *arg1; i++) {
        v = arg0[i];
        if ((v != 0) && (func_80320CE0(v) == 0)) {
            sp37 = i;
            sp36 = 1;
            break;
        }
    }
    if (sp36 != 0) {
        sp38 = arg0[sp37];
    } else if ((s32) i >= (s32) arg2) {
        func_80231A24(D_80324DA8, arg4, *arg1 + 1, arg2);
        *arg3 += 1;
    } else {
        sp2C = (s32 *)((u32)arg0 + (u32)i * 4);
        func_802A5348(sp2C);
        v = *sp2C;
        sp38 = v;
        if (v == 0) {
            func_80231A24(D_80324DC8, 4, arg4);
        } else {
            *arg1 += 1;
        }
    }
    return sp38;
}

