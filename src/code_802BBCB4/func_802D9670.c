#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C5364(u8 *arg0, f32 arg1, f32 arg2, s32 *arg3, f32 arg4);
s32 actorDispatchMode(u8 *arg0, f32 arg1, f32 arg2);

void func_802D9670(u8 *arg0, f32 arg1, f32 arg2) {
    s32 sp58[16];
    s32 *temp_v0;
    u8 *var_s0;
    s32 var_s1;

    if (arg1 > 10.0f) {
        temp_v0 = *(s32 **)(arg0 + 0x1A0);
        ((void (*)(u8 *, s32 *))(*(s32 **)((s8 *)temp_v0 + 0x64)))(*(s16 *)((s8 *)temp_v0 + 0x60) + arg0, sp58);
        func_802C5364(arg0 + 0x740, arg1, arg2, sp58, 0.0f);
        actorDispatchMode(arg0 + 0x740, arg1, arg2);
        var_s0 = arg0 + 0x284;
        for (var_s1 = 0; var_s1 != 0x4BC; var_s1 += 0x194) {
            func_802C5364(var_s0, arg1, arg2, sp58, 0.0f);
            actorDispatchMode(var_s0, arg1, arg2);
            var_s0 += 0x194;
        }
    }
}
