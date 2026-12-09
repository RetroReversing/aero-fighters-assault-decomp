#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021BAE0(s32);
void func_80291524(void *);

void func_8028EDBC(u8 *arg0) {
    s32 temp;
    s32 temp_a0;

    temp = *(s32 *)(arg0 + 0x63C);
    if (temp != 0xFFFF) {
        func_8021BAE0(temp);
    }
    temp_a0 = *(s32 *)(arg0 + 0x414);
    if (temp_a0 != 0xFFFF) {
        func_8021BAE0(temp_a0);
    }
    temp_a0 = *(s32 *)(arg0 + 0x638);
    if (temp_a0 != 0xFFFF) {
        func_8021BAE0(temp_a0);
    }
    {
        void **v = *(void ***)(arg0 + 0x508);
        ((void (*)(void *, f32))(*(s32 *)((u8 *)v + 0x54)))((u8 *)arg0 + *(s16 *)((u8 *)v + 0x50) + 0x458, 0.0f);
    }
    {
        void **v = *(void ***)(arg0 + 0x5F8);
        ((void (*)(void *, f32))(*(s32 *)((u8 *)v + 0x54)))((u8 *)arg0 + *(s16 *)((u8 *)v + 0x50) + 0x548, 0.0f);
    }
    func_80291524(arg0);
}
