#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 sPhaseModeTable[];
extern u8 sPhaseDurationTable[];
extern u8 D_8032B618[];
extern u8 D_8032B630[];
extern u8 sStrPandoraSwitching[];
extern u8 *gVehicleManager;

void debugPrintf(void *a0);
void setBossPattern(void *a0, s32 a1, f32 a2, void *a3);
void func_802D6EA0(void *a0);
void animQueueBegin(void *a0);
void queueAnimClip(void *a0, s32 a1, f32 a2, f32 a3);
void animQueueEnd(void *a0);

/* When the phase timer has run out, advances the boss to its next phase, plays that phase's attack pattern, and resets the timers using the phase's duration. */ void func_803153C4(u8 *boss) {
    u8 phase;

    if (*(f32 *)(boss + 0xDC0) < *(f32 *)(boss + 0xDBC)) {
        boss[0xDBA] = boss[0xDBA] + 1;
        phase = boss[0xDBA];
        if (phase == 0xB) {
            debugPrintf(sStrPandoraSwitching);
            if (boss[0xDF1] == 0) {
                boss[0xDF1] = 1;
                animQueueBegin(gVehicleManager + 0x8F4);
                queueAnimClip(gVehicleManager + 0x8F4, 0x85, 0.05f, 1.0f);
                queueAnimClip(gVehicleManager + 0x8F4, 0x86, 0.05f, 1.0f);
                animQueueEnd(gVehicleManager + 0x8F4);
            }
            phase = boss[0xDBA];
        }
        boss[0xDB9] = (u8)(sPhaseModeTable[phase]);
        if (boss[0xDB9] == 2) {
            setBossPattern(boss + 0x1A4, 1, 480.0f, D_8032B618);
        } else if (boss[0xDB9] == 4) {
            setBossPattern(boss + 0x1A4, 2, 1000.0f, D_8032B630);
        } else {
            func_802D6EA0(boss + 0x1A4);
        }
        *(f32 *)(boss + 0xDBC) = 0.0f;
        *(f32 *)(boss + 0xDC0) = (f32)sPhaseDurationTable[boss[0xDBA]];
        *(f32 *)(boss + 0xDD0) = 0.0f;
    }
}
