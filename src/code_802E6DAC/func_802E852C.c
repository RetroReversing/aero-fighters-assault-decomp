#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80302908(s32, s32, f32, f32);
extern s32 D_8032AA74;

s32 func_802E852C(u8 *arg0, s32 arg1) {
    s32 temp_v0;

    if ((arg0[0x968] != 0) && (arg1 != *(s32 *)(arg0 + 0x95C))) {
        *(s32 *)(arg0 + 0x95C) = arg1;
        temp_v0 = D_8032AA74;
        if (*(s32 *)(arg0 + 0x944) != 0xFF) {
            func_80302908(temp_v0 + 0x8F4, *(s32 *)(arg0 + 0x944), 0.05f, 1.0f);
        }
        if (*(s32 *)(arg0 + 0x948) != 0xFF) {
            func_80302908(temp_v0 + 0x8F4, *(s32 *)(arg0 + 0x948), 0.05f, 1.0f);
        }
        func_80302908(temp_v0 + 0x8F4, 0x92, 0.05f, 1.0f);
        return 1;
    }
    return 0;
}

