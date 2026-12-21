#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void clearEntityFlags(s32 arg0, s32 arg1);
void uvDobjFreeId(s32 arg0);
void releaseObjectSlots(void *arg0, s32 arg1, s32 arg2);
f32 func_803116F0(u8 *arg0);
f32 scaleByLevelGap(u8 *arg0, s32 arg1, f32 arg2, f32 arg3);
extern void *gVehicleManager;
extern f32 D_80346FC4;

/* Updates the lock-on timers of a tracker: counts down timers for the target with the given id, releases targets whose timer runs out, drops the target if it is removed, then refreshes the ratio at +0x4C. Returns 2 if a timer expired, 1 if a target was removed, else 0. */ s32 func_803121C0(u8 *arg0, f32 arg1, f32 arg2, s32 arg3)
{
    f32 ratio;
    s32 slotId;
    s32 targetId;
    s32 i;
    s32 event;
    s32 count;
    u8 *var_s0;
    u8 *var_s0_2;

    targetId = *(s32 *)(arg0 + 0x374) & 0xFFFFFF;
    count = *(s32 *)(arg0 + 0x300);
    event = 0;
    i = 0;
    if (count > 0) {
        do {
            if (targetId == *(s32 *)(((u8 *) (arg0) + i * 4) + 0x290) && *(f32 *)(((u8 *) (arg0) + i * 4) + 0x2AC) > 0.0f) {
                *(f32 *)(((u8 *) (arg0) + i * 4) + 0x2AC) = *(f32 *)(((u8 *) (arg0) + i * 4) + 0x2AC) - scaleByLevelGap(arg0, *(s32 *)(((u8 *) (arg0) + i * 4) + 0x2C8), arg2, arg1);
                if (*(f32 *)(((u8 *) (arg0) + i * 4) + 0x2AC) <= 0.0f) {
                    *(f32 *)(((u8 *) (arg0) + i * 4) + 0x2AC) = 0.0f;
                    clearEntityFlags(*(s32 *)(((u8 *) (arg0) + i * 4) + 0x290), 3);
                    event = 2;
                    releaseObjectSlots(gVehicleManager, *(s32 *)(((u8 *) (arg0) + i * 4) + 0x2E4), 1);
                    *(s32 *)(arg0 + 0x378) -= 1;
                }
                count = *(s32 *)(arg0 + 0x300);
            }
            i += 1;
        } while (i < count);
        i = 0;
    }
    if (targetId == *(s32 *)(arg0 + 0x280) && *(f32 *)(arg0 + 0x284) > 0.0f) {
        *(f32 *)(arg0 + 0x284) = *(f32 *)(arg0 + 0x284) - scaleByLevelGap(arg0, *(s32 *)(arg0 + 0x288), arg2, arg1);
        if (*(f32 *)(arg0 + 0x284) <= 0.0f) {
            *(f32 *)(arg0 + 0x284) = 0.0f;
            clearEntityFlags(*(s32 *)(arg0 + 0x280), 3);
            event = 2;
            releaseObjectSlots(gVehicleManager, *(s32 *)(arg0 + 0x28C), 1);
            *(s32 *)(arg0 + 0x378) -= 1;
        }
    }
    var_s0_2 = arg0;
    if (*(s32 *)(arg0 + 0x370) > 0) {
        do {
            slotId = *(s32 *)(var_s0_2 + 0x304);
            if (targetId == slotId) {
                event = 1;
                uvDobjFreeId(slotId);
                *(s32 *)(var_s0_2 + 0x304) = 0xFFFF;
                *(s32 *)(arg0 + 0x378) -= 1;
            }
            i += 1;
            var_s0_2 += 4;
        } while (i < *(s32 *)(arg0 + 0x370));
    }
    ratio = func_803116F0(arg0);
    *(f32 *)(arg0 + 0x4C) = ratio;
    if (ratio <= 1.0f) {
        *(f32 *)(arg0 + 0x4C) = D_80346FC4;
    }
    return event;
}

