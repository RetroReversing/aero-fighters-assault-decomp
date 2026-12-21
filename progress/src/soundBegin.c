extern void debugPrint(s32 a0, ...);
extern char sStrSoundBegin[];
extern u8 gActiveEmitterIds[16];
extern u8 gVoiceSlotEmitterMap[16];
extern s32 gActiveEmitterCount;

/* Starts a sound session: logs the begin marker and clears the active-emitter and voice-slot tables and the emitter count. */ void soundBegin(void) {
    s32 i;

    debugPrint((s32)sStrSoundBegin);
    for (i = 0; i < 16; i++) {
        gActiveEmitterIds[i] = 0xFF;
        gVoiceSlotEmitterMap[i] = 0xFF;
    }
    gActiveEmitterCount = 0;
}
