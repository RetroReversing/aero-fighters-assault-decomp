#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(f32 *);

void func_802E7734(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp28[16];
    u8 *vtab;

    if (*(s32 *)(arg0 + 0x7E0) < (arg1 + 1)) {
        *(s32 *)(arg0 + 0x7E0) = (arg1 + 1);
    }
    *(f32 *)(arg0 + arg1 * 0xC + 0x7E8) = arg2;
    *(f32 *)(arg0 + arg1 * 0xC + 0x7EC) = arg3;
    *(f32 *)(arg0 + arg1 * 0xC + 0x7F0) = arg4;
    *(f32 *)(arg0 + arg1 * 4 + 0x878) = arg5;
    *(f32 *)(arg0 + arg1 * 4 + 0x8A8) = arg6;
    if ((arg1 + 1) == 1) {
        math_mtx4Identity(sp28);
        sp28[12] = *(f32 *)(arg0 + 0x7E8);
        sp28[13] = *(f32 *)(arg0 + 0x7EC);
        sp28[14] = *(f32 *)(arg0 + 0x7F0);
        vtab = *(u8 **)(*(u8 **)(arg0 + 0xC) + 0xD8);
        ((void (*)(void *, void *))(*(s32 *)(vtab + 0xAC)))(*(u8 **)(arg0 + 0xC) + *(s16 *)(vtab + 0xA8), sp28);
    }
    if (arg1 == 1) {
        *(s32 *)(arg0 + 0x7E4) = 1;
        *(f32 *)(arg0 + 0x8D8) = *(f32 *)(arg0 + 0x7F4);
        *(f32 *)(arg0 + 0x8DC) = *(f32 *)(arg0 + 0x7F8);
        *(f32 *)(arg0 + 0x8E0) = *(f32 *)(arg0 + 0x7FC);
        *(f32 *)(arg0 + 0x8E4) = *(f32 *)(arg0 + 0x87C);
        *(f32 *)(arg0 + 0x8E8) = *(f32 *)(arg0 + 0x8AC);
    }
}

