#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80302394(s32 arg0, void *arg1);
extern s8 D_80348B9A;

void func_8030E7D4(u8 *arg0)
{
    s8 *p;
    p = *(s8 **)(arg0 + 0x14);
    *(s32 *)(p + 0x7168) = -1;
    D_80348B9A = (s8)*(s32 *)(arg0 + 0x1C30);
    func_80302394((s32)(*(s8 **)(arg0 + 0x14) + 0x8F4), arg0 + 0x1C00);
    func_80302394((s32)(*(s8 **)(arg0 + 0x14) + 0x8F4), arg0 + 0x1C08);
    func_80302394((s32)(*(s8 **)(arg0 + 0x14) + 0x8F4), arg0 + 0x1C10);
    func_80302394((s32)(*(s8 **)(arg0 + 0x14) + 0x8F4), arg0 + 0x1C18);
}
