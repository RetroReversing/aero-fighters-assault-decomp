#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_8029025C(void *arg0, s32 arg1);
extern void func_802FA1D4(void *arg0);

void func_802FEA2C(void *arg0) {
    func_8029025C(*(s8 **)((s8 *)arg0 + 0x14) + 0x78, 3);
    func_802FA1D4(*(s8 **)((s8 *)arg0 + 0x14) + 0x10);
    {
        s8 *p = *(s8 **)((s8 *)arg0 + 0x14);
        *(s32 *)(p + 0x7168) = -1;
        return;
    }
    *(s32 *)(*(s8 **)((s8 *)arg0 + 0x14) + 0x7168) = -1;
}
