#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8031F780(void *, f32);

void func_802C63B0(u8 *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = *(void **)(arg0 + 0x650);
    *(s16 *)arg0 = 0;
    ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0 + 0x54)))(((s8 *)*(s16 *)((s8 *)temp_v0 + 0x50)) + (s32)arg0 + 0x5A0, 0.0f);
    func_8031F780(arg0 + 4, 0.0f);
    temp_v0_2 = *(void **)(arg0 + 0x290);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0_2 + 0x54)))(((s8 *)*(s16 *)((s8 *)temp_v0_2 + 0x50)) + (s32)arg0 + 0x1E0, 0.0f);
    temp_v0_3 = *(void **)(arg0 + 0x470);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0_3 + 0x54)))(((s8 *)*(s16 *)((s8 *)temp_v0_3 + 0x50)) + (s32)arg0 + 0x3C0, 0.0f);
}

