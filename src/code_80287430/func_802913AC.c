#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_803025E4(s32, void *, f32);
void func_803027C4(s32, void *, f32);
extern s32 D_8032AA74;
extern f32 D_8033F114;
extern f32 D_8033F118;
extern f32 D_8033F11C;
extern f32 D_8033F120;

void func_802913AC(u8 *arg0) {
    s32 sp3C;
    f32 temp_fs0;

    sp3C = D_8032AA74;
    if (arg0[0x354] != 0) {
        *(f32 *)(arg0 + 0x34C) = *(f32 *)(arg0 + 0x34C) * D_8033F114;
        func_803025E4(sp3C + 0x8F4, arg0 + 0x314, *(f32 *)(arg0 + 0x34C));
    }
    if (arg0[0x355] != 0) {
        *(f32 *)(arg0 + 0x350) = *(f32 *)(arg0 + 0x350) * D_8033F118;
        func_803025E4(sp3C + 0x8F4, arg0 + 0x32C, *(f32 *)(arg0 + 0x350));
        func_803025E4(sp3C + 0x8F4, arg0 + 0x334, *(f32 *)(arg0 + 0x350) - D_8033F11C);
    }
    if (arg0[0x356] != 0) {
        temp_fs0 = D_8033F120;
        func_803027C4(sp3C + 0x8F4, arg0 + 0x32C, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x314, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x31C, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x324, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x32C, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x334, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x33C, temp_fs0);
        func_803027C4(sp3C + 0x8F4, arg0 + 0x344, temp_fs0);
    }
}

