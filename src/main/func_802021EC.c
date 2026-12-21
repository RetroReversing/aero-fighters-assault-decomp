#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void debugPrint(s32 a0, ...);
extern char sStrSoundBegin[];
extern u8 gActiveEmitterIds[16];
extern u8 gVoiceSlotEmitterMap[16];
extern s32 gActiveEmitterCount;

/* Starts a sound session: logs the begin marker and clears the active-emitter and voice-slot tables and the emitter count. */ void func_802021EC(void) {
    s32 i;

    debugPrint((s32)sStrSoundBegin);
    for (i = 0; i < 16; i++) {
        gActiveEmitterIds[i] = 0xFF;
        gVoiceSlotEmitterMap[i] = 0xFF;
    }
    gActiveEmitterCount = 0;
}

