#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80287C54(s8 *arg0, u8 arg1) {
    void *temp_v0;

    *(u8 *)(arg0 + 0x18) = arg1;
    if (!(arg1 & 0xFF)) {
        temp_v0 = *(void **)(arg0 + 0x11C);
        ((void (*)(s8 *, f32, void *))(*(s32 **)((s8 *)temp_v0 + 0x54)))(*(s16 *)((s8 *)temp_v0 + 0x50) + arg0 + 0x6C, 0.0f, arg0);
        return;
    }
    temp_v0 = *(void **)(arg0 + 0x11C);
    ((void (*)(s8 *, f32, void *))(*(s32 **)((s8 *)temp_v0 + 0x1C)))(*(s16 *)((s8 *)temp_v0 + 0x18) + arg0 + 0x6C, 0.0f, arg0);
}
