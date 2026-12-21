#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void initStageObject(void *, s32);
void func_8029E4CC(void *, s32);

void func_802AFFA4(s8 *arg0, s32 arg1, s32 arg2)
{
    s8 *temp_a0;

    temp_a0 = arg0 + 0x3570;
    initStageObject(temp_a0, arg2);
    *((u8 *)(arg0 + 0x3624)) = (u8)arg1;
    *((s32 *)(arg0 + 0x32A4)) = 5;
    func_8029E4CC(temp_a0, 1);
}
