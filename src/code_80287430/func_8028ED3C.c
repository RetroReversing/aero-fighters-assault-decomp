#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021BAE0(s32);
void func_802B0AC4(s32);
extern s32 D_8032AA74;

void func_8028ED3C(s8 *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    func_8021BAE0(*(s32 *)(arg0 + 0x63C));
    func_8021BAE0(*(s32 *)(arg0 + 0x414));
    func_8021BAE0(*(s32 *)(arg0 + 0x638));
    temp_v0 = *(void **)(arg0 + 0x508);
    (*(void (**)(void *, f32))((s8 *)temp_v0 + 0x54))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x50) + 0x458, 0.0f);
    temp_v0_2 = *(void **)(arg0 + 0x5F8);
    (*(void (**)(void *, f32))((s8 *)temp_v0_2 + 0x54))(arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x50) + 0x548, 0.0f);
    func_802B0AC4(D_8032AA74);
}
