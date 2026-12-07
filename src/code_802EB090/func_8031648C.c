#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8031648C(u8 *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)(arg0 + 0x100);
    *(s32 *)arg0 = arg1;
    ((void (*)(void *, f32, void *))(*(void **)((s8 *)temp_v0 + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x18) + 0x50, 0, arg0);
    *(s8 *)(arg0 + 0x1B6) = 0;
    *(s32 *)(arg0 + 0x1C0) = 0;
}
