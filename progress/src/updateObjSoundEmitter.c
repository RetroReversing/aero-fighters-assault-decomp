s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 stopEmitterSlot(s32, void *);
s32 setEmitterVolumeIfValid(s32, void *, f32);
s32 setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
s32 getEngineSoundParam(s32);
u8 getObjSoundTableEntry(void *, s32);
f32 getObjSoundParam(void *, s32);
s32 getSoundRange(void *, s32);
s32 getSoundEmitterValue(void *, s32);
f32 getSemitoneRatio(void *, s32);
extern s32 sGameState;

/* Looks up this object's sound id, gain and rate; when playing, starts its emitter (or updates gain and rate), and when not playing, stops it. */ void updateObjSoundEmitter(u8 *obj, u8 playing)
{
    u8 soundId;
    f32 gain;
    s32 pad;
    f32 rate;

    gain = 0.0f;
    if (*(s32 *)(obj + 0x60) == 0xC) {
        soundId = 0xF;
    } else {
        soundId = getObjSoundTableEntry(obj, 1);
        gain = getObjSoundParam(obj, 1);
    }
    getSoundRange(obj, 1);
    rate = getSemitoneRatio(obj, getSoundEmitterValue(obj, 1));
    if (playing && (soundId != 0xFF)) {
        if (startSoundEmitter(sGameState + 0x8F4, obj + 0x64, soundId, sumVarArgs(getEngineSoundParam(*(s32 *)(obj + 0x4C)), 0x320, 0), 8) != 0) {
            setEmitterVolumeIfValid(sGameState + 0x8F4, obj + 0x64, gain);
            setMixerChannelGain(sGameState + 0x8F4, obj + 0x64, rate);
        }
    }
    if (playing == 0) {
        stopEmitterSlot(sGameState + 0x8F4, obj + 0x64);
    }
}
