#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void queueAnimClip(s32, s32, f32, f32);
extern s32 gSlotBase;

s32 func_802E8628(u8 *arg0, s32 arg1) {
    s32 temp_v0;

    if ((arg0[0x968] != 0) && (arg1 != *(s32 *)(arg0 + 0x964))) {
        *(s32 *)(arg0 + 0x964) = arg1;
        temp_v0 = gSlotBase;
        if (*(s32 *)(arg0 + 0x944) != 0xFF) {
            queueAnimClip(temp_v0 + 0x8F4, *(s32 *)(arg0 + 0x944), 0.05f, 1.0f);
        }
        if (*(s32 *)(arg0 + 0x948) != 0xFF) {
            queueAnimClip(temp_v0 + 0x8F4, *(s32 *)(arg0 + 0x948), 0.05f, 1.0f);
        }
        queueAnimClip(temp_v0 + 0x8F4, 0x8C, 0.05f, 1.0f);
        return 1;
    }
    return 0;
}

