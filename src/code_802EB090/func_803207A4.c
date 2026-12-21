#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 func_80302394(s32, void *);
s32 setEmitterPitch(s32, void *, f32);
s32 setMixerChannelGain(s32, void *, f32);
s32 func_80305E10(s32, s32, s32);
s32 func_80305E70(s32);
u8 func_80320640(void *, s32);
f32 func_80320670(void *, s32);
s32 func_803206A8(void *, s32);
s32 func_803206F4(void *, s32);
f32 func_8032072C(void *, s32);
extern s32 sGameState;

/* Looks up this object's sound id, gain and rate; when playing, starts its emitter (or updates gain and rate), and when not playing, stops it. */ void func_803207A4(u8 *obj, u8 playing)
{
    u8 soundId;
    f32 gain;
    s32 pad;
    f32 rate;

    gain = 0.0f;
    if (*(s32 *)(obj + 0x60) == 0xC) {
        soundId = 0xF;
    } else {
        soundId = func_80320640(obj, 1);
        gain = func_80320670(obj, 1);
    }
    func_803206A8(obj, 1);
    rate = func_8032072C(obj, func_803206F4(obj, 1));
    if (playing && (soundId != 0xFF)) {
        if (startSoundEmitter(sGameState + 0x8F4, obj + 0x64, soundId, func_80305E10(func_80305E70(*(s32 *)(obj + 0x4C)), 0x320, 0), 8) != 0) {
            setEmitterPitch(sGameState + 0x8F4, obj + 0x64, gain);
            setMixerChannelGain(sGameState + 0x8F4, obj + 0x64, rate);
        }
    }
    if (playing == 0) {
        func_80302394(sGameState + 0x8F4, obj + 0x64);
    }
}

