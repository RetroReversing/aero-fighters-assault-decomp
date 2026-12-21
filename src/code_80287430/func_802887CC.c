#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *gVehicleManager;

void updateEmitterMtx(s32, void *, s32);

/* Updates the matrices of the vehicle's two emitter slots (at 0x370 and 0x378) when each slot is active (flag byte not 0xFF), using the vehicle manager's emitter pool. */ void func_802887CC(void *vehicle, s32 arg1) {
    if (*(u8 *)((s8 *)vehicle + 0x36C) != 0xFF) {
        updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), (s8 *)vehicle + 0x370, arg1);
    }
    if (*(u8 *)((s8 *)vehicle + 0x36D) != 0xFF) {
        updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), (s8 *)vehicle + 0x378, arg1);
    }
}
