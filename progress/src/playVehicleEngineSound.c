s32 startSoundEmitter(s32, void *, s32, s32, s32);
void setVehicleSlotFlag(s32, void *, s32);
void setMixerChannelGain(s32, void *, f32);
void setEmitterVolumeIfValid(s32, void *, f32);
void updateEmitterMtx(s32, void *, s32);
s32 sumVarArgs(s32, s32, s32);
s32 getEngineSoundParam(s32);
extern s32 gVehicleManager;

/* Plays or updates a vehicle's engine sound emitter: starts it if needed, then sets pitch from speed, volume and matrix. */ void playVehicleEngineSound(u8 *vehicle, f32 speed, s32 volume) {
    s32 *managerRef;
    f32 clampedPitch;
    f32 rawPitch;
    s32 engineSoundId;
    u8 *emitterSlot;

    if (vehicle[0xB8] != 0xFF) {
        engineSoundId = sumVarArgs(getEngineSoundParam(*(s32 *)(vehicle + 0x14)), 0x1F4, 0);
        rawPitch = 0.2f + 1.8f * speed;
        clampedPitch = rawPitch;
        if (rawPitch < 0.0001f) {
            clampedPitch = 0.0001f;
        } else if (rawPitch > 2.0f) {
            clampedPitch = 2.0f;
        }
        emitterSlot = vehicle + 0xBC;
        managerRef = &gVehicleManager;
        if (startSoundEmitter((*managerRef) + 0x8F4, emitterSlot, vehicle[0xB8], engineSoundId, 8) != 0) {
            setVehicleSlotFlag((*managerRef) + 0x8F4, emitterSlot, 0);
        }
        setMixerChannelGain((*managerRef) + 0x8F4, emitterSlot, clampedPitch);
        setEmitterVolumeIfValid((*managerRef) + 0x8F4, emitterSlot, 0.5f);
        updateEmitterMtx((*managerRef) + 0x8F4, emitterSlot, volume);
    }
}
