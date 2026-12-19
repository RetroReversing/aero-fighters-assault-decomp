#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021CEF8(s32, s32, f32, f32, s32);
extern void *D_8032AA74;
extern void *D_80327724;
extern void *D_80327764;
extern void *D_8032777C;
extern void *D_80327794;

void func_802CD504(s8 *arg0) {
    s32 temp_a0;
    void *temp_t6;
    void *ptr;

    func_80233D58(*(s32 *)(arg0 + 0x14));
    temp_a0 = *(s32 *)(arg0 + 0x78);
    if (temp_a0 != 0xFFFF) {
        func_8021BAE0(temp_a0);
    }
    func_802FA1D4(*(s8 **)(arg0 + 8) + 0x10);
    if (*(u8 *)((s8 *)D_8032AA74 + 0x8F0) != 0) {
        func_80231A24(&D_80327724, &D_80327764);
    }
    func_80231A24(&D_8032777C, &D_80327794);
    func_8022BD80();
    func_80224CA8(0x14);
    func_802B1468(*(void **)(arg0 + 8));
    ptr = *(void **)(arg0 + 8);
    *(s32 *)((s8 *)ptr + 0x7168) = 9;
    func_80205E0C(0, 9);
    func_8021CEF8(9, 3, 0.0f, 0, 0);
}

