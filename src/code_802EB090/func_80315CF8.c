#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BAE0(s32);
s32 func_802C4950(void *, s32);
void SystemHeap_Free(void *);
void SystemHeap_RunBlockFunc1Reverse(void *, s32, s32, s32 (*)(void *, s32), s32, s32);
s32 func_802D6928(void *, s32);
s32 func_8031731C(void *, s32);
s32 func_8031DE2C(void *, s32);
extern s32 D_803471C0;

void func_80315CF8(u8 *arg0, s32 arg1) {
    s32 (*fn)(void *, s32);

    if (arg0 != NULL) {
        *(s32 *)(arg0 + 0x1A0) = (s32)&D_803471C0;
        func_8021BAE0(*(s32 *)(arg0 + 4));
        ((s32 (*)(void *, f32))(*(s32 *)((u8 *)*(void **)(arg0 + 0xEA4) + 0x54)))(*(s16 *)((u8 *)*(void **)(arg0 + 0xEA4) + 0x50) + arg0 + 0xDF4, 0.0f);
        func_8031DE2C(arg0 + 0xDF4, 2);
        func_802C4950(arg0 + 0xC24, 2);
        fn = func_802C4950;
        SystemHeap_RunBlockFunc1Reverse(arg0 + 0x768, 3, 0x194, fn, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(arg0 + 0x2AC, 3, 0x194, fn, 0, 0);
        func_802D6928(arg0 + 0x1A4, 2);
        func_8031731C(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

