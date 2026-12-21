#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setMixerChannelGain(s32, void *, f32);
void scaleMixerChannelLevel(s32, void *, f32);
extern s32 gSlotBase;
extern f32 D_8033F114;
extern f32 D_8033F118;
extern f32 D_8033F11C;
extern f32 D_8033F120;

/* Decays the three level groups whose flags are set in the voice block (+0x354..+0x356) and pushes the results to the mixer channels. */ void func_802913AC(u8 *voice) {
    s32 mixer;
    f32 resetLevel;

    mixer = gSlotBase;
    if (voice[0x354] != 0) {
        *(f32 *)(voice + 0x34C) = *(f32 *)(voice + 0x34C) * D_8033F114;
        setMixerChannelGain(mixer + 0x8F4, voice + 0x314, *(f32 *)(voice + 0x34C));
    }
    if (voice[0x355] != 0) {
        *(f32 *)(voice + 0x350) = *(f32 *)(voice + 0x350) * D_8033F118;
        setMixerChannelGain(mixer + 0x8F4, voice + 0x32C, *(f32 *)(voice + 0x350));
        setMixerChannelGain(mixer + 0x8F4, voice + 0x334, *(f32 *)(voice + 0x350) - D_8033F11C);
    }
    if (voice[0x356] != 0) {
        resetLevel = D_8033F120;
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x32C, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x314, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x31C, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x324, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x32C, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x334, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x33C, resetLevel);
        scaleMixerChannelLevel(mixer + 0x8F4, voice + 0x344, resetLevel);
    }
}

