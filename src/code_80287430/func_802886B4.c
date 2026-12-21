#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *gVehicleManager;

s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
s32 sumVarArgs(s32, s32, s32);

/* Starts or stops a vehicle's warning sound in the vehicle manager's sound emitter pool, if the vehicle has a sound id assigned (not 0xFF). */ void func_802886B4(u8 *vehicle, u8 on) {
    if (vehicle[0x36C] != 0xFF) {
        if (on != 0) {
            startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                          vehicle + 0x370,
                          vehicle[0x36C],
                          sumVarArgs(0x1F4, 0xFA, 0), 8);
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0x370);
        }
    }
}

