#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void updateEmitterMtx(s32, void *, s32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Starts or updates the vehicle's sound emitter (sound id at +0xC41, skipped if 0xFF) when play is set, otherwise stops it. */
void func_80305D50(u8 *vehicle, u8 play, s32 mtx) {
    if (vehicle[0xC41] != 0xFF) {
        if (play != 0) {
            startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                          vehicle + 0xC4C,
                          vehicle[0xC41],
                          sumVarArgs(0x1F4, 0xFA, 0), 8);
            updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xC4C, mtx);
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), vehicle + 0xC4C);
        }
    }
}
