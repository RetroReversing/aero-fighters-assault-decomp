#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 __osPfsGetStatus();
s32 func_802450E8();
void func_80245AD0();
void func_80245B14();
s32 osPfsChecker();

s32 func_80238D94(s32 arg0, void *arg1, s32 arg2)
{
    s32 sp24;
    s32 temp;

    func_80245AD0();
    sp24 = __osPfsGetStatus(arg0, arg2);
    func_80245B14();
    if (sp24 != 0) {
        return sp24;
    }
    ((s32 *)arg1)[1] = arg0;
    ((s32 *)arg1)[2] = arg2;
    ((s32 *)arg1)[0] = 0;
    *((u8 *)arg1 + 0x65) = 0xFF;
    temp = func_802450E8(arg1);
    if (temp != 0) {
        return temp;
    }
    temp = osPfsChecker(arg1);
    ((s32 *)arg1)[0] |= 1;
    return temp;
}
