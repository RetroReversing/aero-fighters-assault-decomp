#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *gVehicleManager;

s32 startSoundEmitter(s32, void *, s32, s32, s32);
void func_80302394(s32, void *);
s32 func_80305E10(s32, s32, s32);

void func_802886B4(u8 *arg0, u8 arg1) {
    if (arg0[0x36C] != 0xFF) {
        if (arg1 != 0) {
            startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                          arg0 + 0x370,
                          arg0[0x36C],
                          func_80305E10(0x1F4, 0xFA, 0), 8);
        } else {
            func_80302394((s32)((s8 *)gVehicleManager + 0x8F4), arg0 + 0x370);
        }
    }
}

