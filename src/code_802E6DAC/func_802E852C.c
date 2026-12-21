#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void queueAnimClip(s32, s32, f32, f32);
extern s32 gSlotBase;

/* If the object is enabled and animSet differs from its current set, stores it and queues its clips (plus the 0x92 clip); returns 1 when changed, else 0. */ s32 func_802E852C(u8 *obj, s32 animSet) {
    s32 slotBase;

    if ((obj[0x968] != 0) && (animSet != *(s32 *)(obj + 0x95C))) {
        *(s32 *)(obj + 0x95C) = animSet;
        slotBase = gSlotBase;
        if (*(s32 *)(obj + 0x944) != 0xFF) {
            queueAnimClip(slotBase + 0x8F4, *(s32 *)(obj + 0x944), 0.05f, 1.0f);
        }
        if (*(s32 *)(obj + 0x948) != 0xFF) {
            queueAnimClip(slotBase + 0x8F4, *(s32 *)(obj + 0x948), 0.05f, 1.0f);
        }
        queueAnimClip(slotBase + 0x8F4, 0x92, 0.05f, 1.0f);
        return 1;
    }
    return 0;
}

