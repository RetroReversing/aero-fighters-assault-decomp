#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802AFEF0(void *, void *, f32, f32, f32);
void func_802AFFF8(void *, f32);
extern f32 D_80345C50[];

void func_803039A0(u8 *arg0_in, f32 arg1) {
  
    f32 temp2;
    f32 sp68[3];
    f32 staged_value;
    s32 sp38[11];
    s32 pad[1];
    void *temp_a0;
    void *temp_v0;
    s16 temp;

    temp = *(s16 *)((s8 *)arg0_in + 0x140C);
    if (temp == 0xA) {
        temp_a0 = *(void **)((s8 *)arg0_in + 0x14);
        temp2 = *(f32 *)((s8 *)temp_a0 + 0x32AC);
        staged_value = temp2;
        staged_value += 60.0f;
        func_802AFFF8(temp_a0, staged_value);
        temp_v0 = *(void **)((s8 *)arg0_in + 0x210);
        (*(void (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((s8 *)arg0_in + 0x70 + *(s16 *)((s8 *)temp_v0 + 0x60), sp38);
        func_802AFEF0(*(void **)((s8 *)arg0_in + 0x14), arg0_in + 0x70, D_80345C50[0] + sp68[0], sp68[1] + 225.0f, sp68[2] + 250.0f);
        *(s16 *)((s8 *)arg0_in + 0x140C) = 0xB;
    }
    *(f32 *)((s8 *)arg0_in + 0x1408) = *(f32 *)((s8 *)arg0_in + 0x1408) + arg1;
}
