#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, s32, s32, s32, s32);
s32 updateEmitterMtx(s32, s32, s32 *);
s32 func_803026EC(s32, s32, s32);
s32 func_80305E10(s32, s32, s32);
extern s32 gVehicleManager;

void func_803083BC(u8 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void *temp_v0;
    u8 sp28[0x3C];
    void *temp_v0_2;

    temp_v0 = (*(s32 **)((char *)(arg0) + 0x27C));
    (*(void (**)(void *, f32, s32, void *))((char *)(temp_v0) + 0x9C))((*(s16 *)((char *)(temp_v0) + 0x98)) + arg0 + 0x1A4, arg3 * (f32)1.0, arg2, arg0);
    temp_v0_2 = (*(s32 **)((char *)(arg0) + 0x1A0));
    (*(s32 (**)(void *, void *))((char *)(temp_v0_2) + 0x64))((*(s16 *)((char *)(temp_v0_2) + 0x60)) + arg0, sp28);
    if (startSoundEmitter(gVehicleManager + 0x8F4, arg1, arg2, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
        func_803026EC(gVehicleManager + 0x8F4, arg1, 0);
    }
    updateEmitterMtx(gVehicleManager + 0x8F4, arg1, (s32 *)sp28);
}

