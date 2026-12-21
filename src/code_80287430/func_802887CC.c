#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *gVehicleManager;

void updateEmitterMtx(s32, void *, s32);

void func_802887CC(void *arg0, s32 arg1) {
    if (*(u8 *)((s8 *)arg0 + 0x36C) != 0xFF) {
        updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), (s8 *)arg0 + 0x370, arg1);
    }
    if (*(u8 *)((s8 *)arg0 + 0x36D) != 0xFF) {
        updateEmitterMtx((s32)((s8 *)gVehicleManager + 0x8F4), (s8 *)arg0 + 0x378, arg1);
    }
}
