#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, s32);

void func_802B33C8(s8 *arg0, s32 arg1) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = *(void **)(arg0 + 0xB0);
    (*(void (**)(void *, f32))((s8 *)temp_v0 + 0x1C))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x18), 0.0f);
    temp_v0_2 = *(void **)(arg0 + 0x1A0);
    (*(void (**)(void *, f32))((s8 *)temp_v0_2 + 0x1C))(arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x18) + 0xF0, 0.0f);
    copy_matrix(arg0 + 4, arg1);
    *(s8 *)(arg0 + 0xAC) = 1;
    copy_matrix(arg0 + 0xF4, arg1);
    *(s8 *)(arg0 + 0x19C) = 1;
}
