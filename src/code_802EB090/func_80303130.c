#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 setEmitterPitch(s32, void *, s32);
s32 setMixerChannelGain(s32, void *, s32);

s32 func_80303130(s32 *arg0) {
    if (startSoundEmitter(arg0[5], (u8 *)arg0 + 0x18, arg0[0], arg0[3], arg0[4]) != 0) {
        setEmitterPitch(arg0[5], (u8 *)arg0 + 0x18, arg0[2]);
        setMixerChannelGain(arg0[5], (u8 *)arg0 + 0x18, arg0[1]);
        return 1;
    }
    return 0;
}

