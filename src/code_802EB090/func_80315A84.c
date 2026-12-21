#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Plays (play != 0) or stops a vehicle's sound on its emitter slot; soundId 0xFF means no sound. Sound 0x37 is played at a lower volume. */ void func_80315A84(u8 *vehicle, u8 play, u8 soundId) {
    f32 volume = 1.0f;

    if (soundId != 0xFF) {
        if (play != 0) {
            if (soundId == 0x37) {
                volume = 0.89f;
            }
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                              vehicle + 0xDD8,
                              soundId,
                              sumVarArgs(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xDD8, volume);
            }
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xDD8);
        }
    }
}

