#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80303428(void *, s32, s32, s32);
s32 func_8030347C(void *);
s32 func_803034F8(void *);
s32 func_80318784(void *);

s32 func_802E7F80(u8 *arg0, u8 arg1) {
    s32 var_a0;
    u8 var_v1;
    void *temp_s0;
    u8 temp;

    temp = *(u8 *)(arg0 + 0x968);
    var_v1 = temp;
    temp_s0 = arg0 + 0xC98;
    if (var_v1 != 0) {
        func_8030347C(temp_s0);
        var_v1 = 4;
        if (func_80318784(arg0) == var_v1) {
            if (arg1 != 0) {
                func_80303428(temp_s0, 0x44, 0x3DCCCCCD, 0x3F800000);
            } else {
                func_8030347C(temp_s0);
                func_80303428(temp_s0, 0x44, 0x3DCCCCCD, 0x3F800000);
            }
        } else if (func_80318784(arg0) == 2) {
            if (arg1 != 0) {
                func_80303428(temp_s0, 0x6B, 0x3DCCCCCD, 0x3F800000);
            } else {
                func_80303428(temp_s0, 0x6A, 0x3DCCCCCD, 0x3F800000);
            }
        }
        func_803034F8(temp_s0);
        var_v1 = *(u8 *)(arg0 + 0x968);
    }
    var_a0 = (var_v1 != 0);
    if (var_a0 != 0) {
        var_a0 = func_803034F8(arg0 + 0xC98) != 0;
    }
    return var_a0 & 0xFF;
}
