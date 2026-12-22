s32 startSoundEmitter(s32, void *, s32, s32, s32);
void setVehicleSlotFlag(s32, void *, s32);
void setMixerChannelGain(s32, void *, f32);
void setEmitterVolumeIfValid(s32, void *, f32);
void updateEmitterMtx(s32, void *, s32);
s32 sumVarArgs(s32, s32, s32);
s32 getEngineSoundParam(s32);
extern s32 gVehicleManager;
extern f32 D_8034753C;
extern f32 D_80347540;
extern f32 D_80347544;

/* Updates the engine sound emitter for a vehicle: starts it if needed, then sets pitch from speed, volume and matrix. */ /* Keeps the vehicle's engine loop playing: picks a sound and pitch from speed (clamped to 0.0001-2.0), restarts the emitter when its sound changes, then sets pitch, volume and a 0.5 level. */ /* Keeps the vehicle's engine loop playing: picks the sound and a pitch from speed (clamped to 0.0001-2.0), restarts the emitter when its sound changes, and applies pitch, volume and pan. */ void updateVehicleEngineSound(u8 *vehicle, f32 speed, s32 volume) {
    s32 *managerRef;
    f32 clampedPitch = 1.0f;
    f32 rawPitch;
    s32 engineSoundId;
    u8 *emitterSlot;

    if (vehicle[0xB8] != 0xFF) {
        do { if (*(s32 *)vehicle == 5) {
            engineSoundId = sumVarArgs(getEngineSoundParam(6), 0x1F4, 0);
        } else {
            engineSoundId = sumVarArgs(getEngineSoundParam(7), 0x1F4, 0);
            rawPitch = D_80347544 + D_80347540 * speed;
            clampedPitch = rawPitch;
            if (rawPitch < 0.0001f) {
                clampedPitch = 0.0001f;
            } else if (rawPitch > 2.0f) {
                clampedPitch = 2.0f;
            }
        }
        emitterSlot = vehicle + 0xBC;
        managerRef = &gVehicleManager;
        if (startSoundEmitter((*managerRef) + 0x8F4, emitterSlot, vehicle[0xB8], engineSoundId, 8) != 0) {
            setVehicleSlotFlag((*managerRef) + 0x8F4, emitterSlot, 0);
        }
        setMixerChannelGain((*managerRef) + 0x8F4, emitterSlot, clampedPitch);
        setEmitterVolumeIfValid((*managerRef) + 0x8F4, emitterSlot, 0.5f);
        updateEmitterMtx((*managerRef) + 0x8F4, emitterSlot, volume); } while (0);
    }
}
