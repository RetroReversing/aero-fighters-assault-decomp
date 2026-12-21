#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void func_80302394(s32, void *);
void setMixerChannelGain(s32, void *, f32);
s32 func_80305E10(s32, s32, s32);
extern void *gVehicleManager;

void func_80307368(u8 *arg0, u8 arg1) {
    if (arg0[0x381] != 0xFF) {
        if (arg1 != 0) {
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                              arg0 + 0x38C,
                              arg0[0x381],
                              func_80305E10(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), arg0 + 0x38C, 0.793f);
            }
        } else {
            func_80302394((s32)((s8 *)gVehicleManager + 0x8F4), arg0 + 0x38C);
        }
    }
}
