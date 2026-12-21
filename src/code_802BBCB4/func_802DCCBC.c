#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, void *, s32);
s32 func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, f32, s32, s32);

void func_802DCCBC(u8 *arg0) {
    void *temp_v0;

    uvDobjSetModel(*(s32 *)(arg0 + 4), 0x7E);
    uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
    temp_v0 = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 1;
    *(f32 *)(arg0 + 0x44) = 4.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xBC)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xB8), 0xD);
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_80317114(arg0, 2, 1.0f, 0x21, 0x22);
    func_802D515C(arg0 + 0x1A4, 5.0f, 5.0f);
    initWeaponMount(arg0 + 0xEDC, 0, arg0 + 0x668, *(s32 *)(arg0 + 0x14));
}

