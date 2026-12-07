#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021BAE0(s32);
void func_80317D20(void);

void func_802B2124(s8 *arg0) {
    s32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    func_80317D20();
    temp_a0 = *(s32 *)(arg0 + 4);
    if (temp_a0 != 0xFFFF) {
        func_8021BAE0(temp_a0);
        *(s32 *)(arg0 + 4) = 0xFFFF;
    }
    temp_v0 = *(void **)(arg0 + 0x508);
    (*(void (**)(void *, f32))((s8 *)temp_v0 + 0x54))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x50) + 0x458, 0.0f);
    temp_v0_2 = *(void **)(arg0 + 0x418);
    (*(void (**)(void *, f32))((s8 *)temp_v0_2 + 0x54))(arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x50) + 0x368, 0.0f);
}
