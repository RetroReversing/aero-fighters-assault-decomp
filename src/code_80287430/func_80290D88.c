#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void debugPrintf(s32 *);
void startSoundEmitter(s32, s32, s32, s32, s32);
void setEmitterPitch(s32, s32, f32);
void setMixerChannelGain(s32, s32, f32);
s32 func_80305E10(s32, s32);
extern s32 D_80323758;
extern s32 gSlotBase;

/* Starts the two afterburner emitter loops on an actor, each with its own pitch and gain. */ void func_80290D88(s32 actor) {
    s32 slotBase;
    s32 soundId;

    slotBase = gSlotBase;
    debugPrintf(&D_80323758);
    soundId = func_80305E10(5000, 0);
    startSoundEmitter(slotBase + 0x8F4, actor + 0x32C, 0x39, soundId, 0x20);
    setEmitterPitch(slotBase + 0x8F4, actor + 0x32C, 1.0f);
    setMixerChannelGain(slotBase + 0x8F4, actor + 0x32C, 0.6f);
    soundId = func_80305E10(5000, 0);
    startSoundEmitter(slotBase + 0x8F4, actor + 0x334, 0x29, soundId, 0x20);
    setEmitterPitch(slotBase + 0x8F4, actor + 0x334, 0.8f);
    setMixerChannelGain(slotBase + 0x8F4, actor + 0x334, 0.35f);
}

