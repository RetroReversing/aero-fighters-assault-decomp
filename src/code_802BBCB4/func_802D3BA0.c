#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802D2800(void *arg0, f32 arg1, f32 arg2, s32 arg3);

void func_802D3BA0(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)((s8 *)arg0 + 0xE0) = arg1;
    *(f32 *)((s8 *)arg0 + 0xE4) = arg2;
    *(f32 *)((s8 *)arg0 + 0xE8) = arg3;
    func_802D2800(arg0, arg1, arg2, *(s32 *)&arg3);
}
