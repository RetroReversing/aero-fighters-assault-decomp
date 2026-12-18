extern void func_802011D0(s32 a0, ...);
extern char sStrSoundBegin[];
extern u8 gActiveEmitterIds[16];
extern u8 gVoiceSlotEmitterMap[16];
extern s32 gActiveEmitterCount;

void func_802021EC(void) {
    s32 i;

    func_802011D0((s32)sStrSoundBegin);
    for (i = 0; i < 16; i++) {
        gActiveEmitterIds[i] = 0xFF;
        gVoiceSlotEmitterMap[i] = 0xFF;
    }
    gActiveEmitterCount = 0;
}
