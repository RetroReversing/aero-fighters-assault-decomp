#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Starts or stops the second sound emitter for an object's slot at +0xDD6 (0xFF means none); starting also sets its gain. */ void func_80315B5C(u8 *obj, u8 play) {
    if (obj[0xDD6] != 0xFF) {
        if (play != 0) {
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                              obj + 0xDE0,
                              obj[0xDD6],
                              sumVarArgs(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), obj + 0xDE0, 0.89f);
            }
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), obj + 0xDE0);
        }
    }
}

