#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8031F780(void *, f32);

void func_803164D8(u8 *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)(arg0 + 0x100);
    *(s16 *)(arg0 + 0x1B4) = 0;
    (*(void (**)(void *, s32, void *))((s8 *)temp_v0 + 0x7C))((*(s16 *)((s8 *)temp_v0 + 0x78)) + arg0 + 0x50, arg1, arg0);
    func_8031F780(arg0 + 0x50, 0.0f);
}
