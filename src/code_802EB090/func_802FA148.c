#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(void *, s16, s16, void *);
void func_802F91D4(s32, s16, s16, void *);
extern u8 D_80328DCC[];

void func_802FA148(u8 *arg0, s16 arg1) {
    s16 var_a2 = -1;
    s32 i;
    u8 *p;
    for (i = 0, p = arg0; i != 2; i++, p += 2) {
        if (arg1 == *(s16 *)(p + 8)) {
            var_a2 = (s16)i;
            break;
        }
    }
    if (var_a2 == -1) {
        func_80231A24(D_80328DCC, arg1, var_a2, arg0);
        return;
    }
    func_802F91D4(*(s32 *)((s8 *)arg0 + var_a2 * 4), arg1, var_a2, arg0);
}
