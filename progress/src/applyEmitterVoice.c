typedef struct {
    u8 pad0[0x9C];
    f32 playPitch;
    s32 state;
    s16 unkA4;
    s16 playVol;
    s32 unkA8;
    u8 unkAC;
    u8 playVoice;
    u8 playPan;
    u8 playFXMix;
    u8 pad3[4];
} Emitter;

void alSndpSetFXMix(void *, u8);
void alSndpSetPan(void *, u8);
void alSndpSetPitch(void *, f32);
void alSndpSetVol(void *, s16);
void debugPrint(char *, ...);
void faultAssert(char *, char *, s32);
void setSfxPlayerIndex(void *, s16);

extern s8 *gSfxPlayer;
extern char sFmtUpdatingVoiceOnObject[];
extern Emitter *gEmitterPool;
extern s16 *gSfxSndHandles;

/* Loads the voice of one emitter into the shared SFX player and applies its volume, pitch, FX mix and pan. */ void applyEmitterVoice(u8 object) {
    s16 sndHandle;
    Emitter **emitterPool = &gEmitterPool;
    debugPrint(sFmtUpdatingVoiceOnObject, (*emitterPool)[object].playVoice, object);
    if ((*emitterPool)[object].playVoice >= 0x10) {
        faultAssert("_aemits[ object ]. playVoice < AUD_NSFX_VOICES", "_aobj.c", 0x453);
    }
    if (gSfxSndHandles[(*emitterPool)[object].playVoice] < 0) {
        faultAssert("sfxId[ _aemits[ object ]. playVoice] >= 0", "_aobj.c", 0x454);
    }
    if ((*emitterPool)[object].playPan <= 127) {
        sndHandle = gSfxSndHandles[(*emitterPool)[object].playVoice];
    } else {
        faultAssert("( ALPan ) _aemits[ object ]. playPan <= 127", "_aobj.c", 0x456);
        sndHandle = gSfxSndHandles[(*emitterPool)[object].playVoice];
    }
    setSfxPlayerIndex(gSfxPlayer, sndHandle);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        faultAssert("sndp -> target != -1", "_aobj.c", 0x45A);
    }
    alSndpSetVol(gSfxPlayer, (*emitterPool)[object].playVol);
    alSndpSetPitch(gSfxPlayer, (*emitterPool)[object].playPitch);
    alSndpSetFXMix(gSfxPlayer, (*emitterPool)[object].playFXMix);
    alSndpSetPan(gSfxPlayer, (*emitterPool)[object].playPan);
}
