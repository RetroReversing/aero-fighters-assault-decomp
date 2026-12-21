#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x8C];
    u8 soundIdx;
    u8 pad2[0x13];
    s32 state;
    s32 unkA4;
    s32 unkA8;
    u8 unkAC;
    u8 voiceIdx;
    u8 pad3[6];
} Emitter;

typedef struct {
    u8 pad[0x10];
    void *soundArray[1];
} ALInstrument;

typedef struct {
    u8 pad[0xC];
    ALInstrument *instArray[1];
} ALBank;

s16 alSndpAllocate(void *, void *);
void alSndpDeallocate(void *, s16);
s32 alSndpGetState(void *);
void alSndpPlay(void *);
void alSndpStop(void *);
void func_802011D0(void *, ...);
void func_80203464(u8);
void fault_assert(char *, char *, s32);
void func_80234E90(void *, s16);
extern s8 *gSfxPlayer;
extern s32 sFmtUvStartVoiceObjectVoice;
extern Emitter *gEmitterPool;
extern ALBank *gSfxAlBank;
extern s16 *gSfxSndHandles;

/* Starts an emitter's sound: reallocates its voice on the sound player for the emitter's sound index and plays it, or stops the voice if it is still busy. */ void func_8020321C(u8 emitterIdx) {
    ALInstrument *instrument;
    void *sound;

    func_802011D0(&sFmtUvStartVoiceObjectVoice, emitterIdx, gEmitterPool[emitterIdx].voiceIdx);
    gEmitterPool[emitterIdx].state = 1;
    func_80234E90(gSfxPlayer, gSfxSndHandles[gEmitterPool[emitterIdx].voiceIdx]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x42C);
    }
    if (alSndpGetState(gSfxPlayer) != 0) {
        alSndpStop(gSfxPlayer);
        return;
    }
    alSndpDeallocate(gSfxPlayer, gSfxSndHandles[gEmitterPool[emitterIdx].voiceIdx]);
    instrument = gSfxAlBank->instArray[gEmitterPool[emitterIdx].soundIdx];
    sound = instrument->soundArray[0];
    if (sound == 0) {
        fault_assert("snd", "_aobj.c", 0x43A);
    }
    gSfxSndHandles[gEmitterPool[emitterIdx].voiceIdx] = alSndpAllocate(gSfxPlayer, sound);
    func_80234E90(gSfxPlayer, gSfxSndHandles[gEmitterPool[emitterIdx].voiceIdx]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x43E);
    }
    if (gSfxSndHandles[gEmitterPool[emitterIdx].voiceIdx] >= 0) {
        func_80203464(emitterIdx);
        alSndpPlay(gSfxPlayer);
        gEmitterPool[emitterIdx].state = 2;
        gEmitterPool[emitterIdx].unkA8 = 0;
    }
}

