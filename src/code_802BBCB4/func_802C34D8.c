#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C3084(void *, f32, f32);
s32 func_802C48A0();

void func_802C34D8(u8 *arg0, f32 arg1) {
    s32 var_v0;

    var_v0 = *(s32 *)(arg0 + 0xEC);
    if (var_v0 == 5) {
        func_802C48A0();
        var_v0 = *(s32 *)(arg0 + 0xEC);
    }
    if ((var_v0 > 0) && ((*(f32 *)(arg0 + 0x168) + *(f32 *)(arg0 + 0xF0)) <= arg1)) {
        func_802C3084(arg0, arg1, 0.0f);
        *(s32 *)(arg0 + 0xEC) = *(s32 *)(arg0 + 0xEC) - 1;
        *(f32 *)(arg0 + 0xF0) = arg1;
    }
}

