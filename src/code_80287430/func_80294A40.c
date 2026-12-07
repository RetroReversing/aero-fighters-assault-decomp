#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_802AEDD4(s32, s32);
void *func_802AED6C(s32, s32);
f32 func_802AED64(void *);
void func_802BCEA0(void *, ...);
void func_80318C1C(void *, f32);
void func_80318D84(void *, f32, f32, f32);

s32 func_80294A40(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *sp24;
    u8 *sp20;
    void *v1;

    *(void **)(arg0 + 0x74) = func_802AEDD4(arg1, 1);
    *(void **)(arg0 + 0x78) = func_802AEDD4(arg1, 2);
    v1 = *(void **)(*(u8 **)(arg0 + 0x74) + 0x1A0);
    ((void (*)(void *, s32, void *))(*(void **)((u8 *)v1 + 0xB4)))(*(u8 **)(arg0 + 0x74) + *(s16 *)((u8 *)v1 + 0xB0), 4, *(u8 **)(arg0 + 0x74));
    func_80318D84(*(void **)(arg0 + 0x74), -1000.0f, 0.0f, 400.0f);
    func_80318C1C(*(void **)(arg0 + 0x74), 270.0f);
    v1 = *(void **)(arg0 + 0x74);
    *(s8 *)((u8 *)v1 + 0x968) = 0;
    sp24 = func_802AED6C(arg1, 1);
    *(s32 *)(sp24 + 0x78) = *(s32 *)(sp24 + 0x78) & ~0x4118;
    v1 = *(void **)(*(u8 **)(arg0 + 0x78) + 0x1A0);
    ((void (*)(void *, s32, void *))(*(void **)((u8 *)v1 + 0xB4)))(*(u8 **)(arg0 + 0x78) + *(s16 *)((u8 *)v1 + 0xB0), 3, *(u8 **)(arg0 + 0x78));
    func_80318D84(*(void **)(arg0 + 0x78), 1000.0f, 0, 400.0f);
    func_80318C1C(*(void **)(arg0 + 0x78), 90.0f);
    v1 = *(void **)(arg0 + 0x78);
    *(s8 *)((u8 *)v1 + 0x968) = 0;
    sp20 = func_802AED6C(arg1, 2);
    *(s32 *)(sp20 + 0x78) = *(s32 *)(sp20 + 0x78) & ~0x4118;
    if (func_802AED64(*(void **)(arg0 + 0x14)) >= 3600.0f) {
        *(s32 *)(sp24 + 0x78) = *(s32 *)(sp24 + 0x78) & ~4;
        *(s32 *)(sp20 + 0x78) = *(s32 *)(sp20 + 0x78) & ~4;
    }
    func_802BCEA0(sp24, sp20);
    func_802BCEA0(sp20);
    return 1;
}

