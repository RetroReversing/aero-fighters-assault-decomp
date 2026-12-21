void debugPrintf(s32 *);
void startSoundEmitter(s32, s32, s32, s32, s32);
void setEmitterPitch(s32, s32, f32);
void setMixerChannelGain(s32, s32, f32);
s32 func_80305E10(s32, s32);
extern s32 D_80323758;
extern s32 gSlotBase;

void func_80290D88(s32 arg0) {
    s32 base;
    s32 id;

    base = gSlotBase;
    debugPrintf(&D_80323758);
    id = func_80305E10(5000, 0);
    startSoundEmitter(base + 0x8F4, arg0 + 0x32C, 0x39, id, 0x20);
    setEmitterPitch(base + 0x8F4, arg0 + 0x32C, 1.0f);
    setMixerChannelGain(base + 0x8F4, arg0 + 0x32C, 0.6f);
    id = func_80305E10(5000, 0);
    startSoundEmitter(base + 0x8F4, arg0 + 0x334, 0x29, id, 0x20);
    setEmitterPitch(base + 0x8F4, arg0 + 0x334, 0.8f);
    setMixerChannelGain(base + 0x8F4, arg0 + 0x334, 0.35f);
}
