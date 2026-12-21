#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void setVehicleSlotFlag(s32, void *, s32);
void setMixerChannelGain(s32, void *, f32);
void setEmitterPitch(s32, void *, f32);
void updateEmitterMtx(s32, void *, s32);
s32 sumVarArgs(s32, s32, s32);
s32 func_80305E70(s32);
extern s32 gVehicleManager;
extern f32 D_8034753C;
extern f32 D_80347540;
extern f32 D_80347544;

/* Keeps the vehicle's engine loop playing: picks a sound and pitch from speed (clamped to 0.0001-2.0), restarts the emitter when its sound changes, then sets pitch, volume and a 0.5 level. */ /* Keeps the vehicle's engine loop playing: picks the sound and a pitch from speed (clamped to 0.0001-2.0), restarts the emitter when its sound changes, and applies pitch, volume and pan. */ void func_80317134(u8 *vehicle, f32 speed, s32 volume) {
    s32 *vehicleBaseRef;
    f32 pitch = 1.0f;
    f32 pitchRaw;
    s32 soundId;
    u8 *emitter;

    if (vehicle[0xB8] != 0xFF) {
        do { if (*(s32 *)vehicle == 5) {
            soundId = sumVarArgs(func_80305E70(6), 0x1F4, 0);
        } else {
            soundId = sumVarArgs(func_80305E70(7), 0x1F4, 0);
            pitchRaw = D_80347544 + D_80347540 * speed;
            pitch = pitchRaw;
            if (pitchRaw < 0.0001f) {
                pitch = 0.0001f;
            } else if (pitchRaw > 2.0f) {
                pitch = 2.0f;
            }
        }
        emitter = vehicle + 0xBC;
        vehicleBaseRef = &gVehicleManager;
        if (startSoundEmitter((*vehicleBaseRef) + 0x8F4, emitter, vehicle[0xB8], soundId, 8) != 0) {
            setVehicleSlotFlag((*vehicleBaseRef) + 0x8F4, emitter, 0);
        }
        setMixerChannelGain((*vehicleBaseRef) + 0x8F4, emitter, pitch);
        setEmitterPitch((*vehicleBaseRef) + 0x8F4, emitter, 0.5f);
        updateEmitterMtx((*vehicleBaseRef) + 0x8F4, emitter, volume); } while (0);
    }
}
