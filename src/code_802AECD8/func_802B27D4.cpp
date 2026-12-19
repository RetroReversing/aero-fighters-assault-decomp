#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802AFEF0(u8 *, s32, f32, f32, f32);

void func_802B27D4(u8 *arg0, f32 arg1) {
    u8 flag = *(u8 *)(arg0 + 0xEDB6);
    if (flag == 1) {
        f32 a = 1000.0f - (*(f32 *)(arg0 + 0xEDB8) * 20.0f);
        f32 b = 275.0f - (*(f32 *)(arg0 + 0xEDB8) * 10.0f);
        func_802AFEF0(*(u8 **)(arg0 + 0x14), (s32)(arg0 + 0x70), a, 350.0f, b);
    }
    *(f32 *)(arg0 + 0xEDB8) += arg1;
}

