#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setEmitterPitch(s32, s32, f32, s32);
s32 setMixerChannelGain(s32, s32, f32);
extern f32 D_80346990;

/* Sets a voice's pitch from a ratio (clamped 0..1) and its gain from a base gain plus a rate term (clamped to D_80346990..2.0). */ void func_8030DD50(s32 soundCtx, s32 voiceIdx, f32 ratio, f32 baseGain, f32 gainRate)
{
    f32 pitch;
    f32 gain;

    pitch = ratio * (f32)2;
    gain = *(f32 *)((char *)&baseGain) + gainRate * ratio;
    if (pitch < 0.0f) {
        pitch = 0.0f;
    } else if (1.0f < pitch) {
        pitch = 1.0f;
    }
    if (gain < D_80346990) {
        gain = D_80346990;
    } else if (2.0f < gain) {
        gain = 2.0f;
    }
    setEmitterPitch(soundCtx + 0x8F4, voiceIdx, pitch, soundCtx);
    setMixerChannelGain(soundCtx + 0x8F4, voiceIdx, gain);
}

