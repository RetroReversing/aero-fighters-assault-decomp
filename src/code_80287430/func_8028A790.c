#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BAE0(s32);

void func_8028A790(s8 *arg0) {
    void *temp_v0 = *(void **)(arg0 + 0xB4);
    arg0[0] = 0;
    ((void (*)(s8 *, f32))(*(s32 **)((s8 *)temp_v0 + 0x54)))(*(s16 *)((s8 *)temp_v0 + 0x50) + arg0 + 4, 0.0f);
    {
        s32 temp_a0 = *(s32 *)(arg0 + 0x1E4);
        if (temp_a0 != 0xFFFF)
            func_8021BAE0(temp_a0);
    }
}
