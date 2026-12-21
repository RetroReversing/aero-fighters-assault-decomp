#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void updateEmitterMtx(s32, void *, s32);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Starts, updates or stops a vehicle's engine sound emitter. Engine on starts the sound if needed and refreshes its state; engine off stops it. */ void func_80292B18(u8 *vehicle, u8 engineOn, s32 emitterParam) {
    if (vehicle[0xAD1] != 0xFF) {
        if (engineOn != 0) {
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                              vehicle + 0xADC,
                              vehicle[0xAD1],
                              sumVarArgs(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xADC, 0.89f);
            }
            updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xADC, emitterParam);
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xADC);
        }
    }
}

