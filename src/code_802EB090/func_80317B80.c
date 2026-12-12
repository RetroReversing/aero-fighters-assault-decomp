#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80317B80(u8 *arg0, f32 arg1, f32 arg2) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    if (*(u8 *)(arg0 + 0x1D) != 0) {
        temp_v0 = *(void **)(arg0 + 0x1A0);
        (*(void (**)(void *, f32, f32, void *))((s8 *)temp_v0 + 0x2C))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x28), arg1, arg2, arg0);
        return;
    }
    if ((*(s32 *)(arg0 + 0xD8) != 0) || (temp_v0_2 = *(void **)(arg0 + 0x1A0), (*(s32 (**)(void *))((s8 *)temp_v0_2 + 0x94))(arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x90)) == 0)) {
        temp_v0_3 = *(void **)(arg0 + 0x1A0);
        (*(void (**)(void *, f32, f32, void *))((s8 *)temp_v0_3 + 0x24))(arg0 + *(s16 *)((s8 *)temp_v0_3 + 0x20), arg1, arg2, arg0);
    }
}
