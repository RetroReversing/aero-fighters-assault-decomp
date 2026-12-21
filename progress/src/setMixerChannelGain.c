s32 isEmitterRefValid(s32, void *);
void setEmitterPlaybackRate(u8, f32);
extern f32 gMinChannelGain;

/* If the emitter reference is still valid, clamps gain to gMinChannelGain..2.0 and sets it as the emitter's playback rate. */ void setMixerChannelGain(s32 emitterId, void *emitterRef, f32 gain) {
    if (isEmitterRefValid(emitterId, emitterRef) != 0) {
        if (gain < gMinChannelGain) {
            gain = gMinChannelGain;
        } else if (gain > 2.0f) {
            gain = 2.0f;
        }
        setEmitterPlaybackRate(*((u8 *)emitterRef + 4), gain);
    }
}
