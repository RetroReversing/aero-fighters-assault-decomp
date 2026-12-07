#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(void *, s16, void *);
void func_802F9214(s32);
extern u8 D_80328E3C[];

void func_802FA368(u8 *arg0, s16 arg1) {
    s32 i;
    u8 *p = arg0;
    for (i = 0; i != 2; i++, p += 2) {
        if (arg1 == *(s16 *)(p + 8)) {
            func_80231A24(D_80328E3C, arg1, arg0);
            func_802F9214(*(s32 *)((u8 *)arg0 + i * 4));
            return;
        }
    }
}

