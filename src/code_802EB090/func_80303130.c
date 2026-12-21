#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 setEmitterPitch(s32, void *, s32);
s32 setMixerChannelGain(s32, void *, s32);

/* Starts a sound emitter from its parameter block (cfg[5] is the emitter id, cfg[1] the gain, cfg[2] the pitch), then applies pitch and gain. Returns 1 when the emitter started. */
s32 func_80303130(s32 *cfg) {
    if (startSoundEmitter(cfg[5], (u8 *)cfg + 0x18, cfg[0], cfg[3], cfg[4]) != 0) {
        setEmitterPitch(cfg[5], (u8 *)cfg + 0x18, cfg[2]);
        setMixerChannelGain(cfg[5], (u8 *)cfg + 0x18, cfg[1]);
        return 1;
    }
    return 0;
}
