#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void updateEmitterMtx(s32, void *, s32);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Plays the proximity warning sound from the vehicle's emitter while warnOn is set, updating its position, and stops it otherwise. */
void func_8030596C(u8 *vehicle, u8 warnOn, s32 emitterPos) {
    if (vehicle[0xC40] != 0xFF) {
        if (warnOn != 0) {
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                                  vehicle + 0xC44,
                                  vehicle[0xC40],
                                  sumVarArgs(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xC44, 0.89f);
            }
            updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xC44, emitterPos);
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xC44);
        }
    }
}

