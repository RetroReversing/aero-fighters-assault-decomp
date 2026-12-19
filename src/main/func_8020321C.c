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

void func_8020321C(u8 arg0) {
    ALInstrument *inst;
    void *snd;

    func_802011D0(&sFmtUvStartVoiceObjectVoice, arg0, gEmitterPool[arg0].voiceIdx);
    gEmitterPool[arg0].state = 1;
    func_80234E90(gSfxPlayer, gSfxSndHandles[gEmitterPool[arg0].voiceIdx]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x42C);
    }
    if (alSndpGetState(gSfxPlayer) != 0) {
        alSndpStop(gSfxPlayer);
        return;
    }
    alSndpDeallocate(gSfxPlayer, gSfxSndHandles[gEmitterPool[arg0].voiceIdx]);
    inst = gSfxAlBank->instArray[gEmitterPool[arg0].soundIdx];
    snd = inst->soundArray[0];
    if (snd == 0) {
        fault_assert("snd", "_aobj.c", 0x43A);
    }
    gSfxSndHandles[gEmitterPool[arg0].voiceIdx] = alSndpAllocate(gSfxPlayer, snd);
    func_80234E90(gSfxPlayer, gSfxSndHandles[gEmitterPool[arg0].voiceIdx]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x43E);
    }
    if (gSfxSndHandles[gEmitterPool[arg0].voiceIdx] >= 0) {
        func_80203464(arg0);
        alSndpPlay(gSfxPlayer);
        gEmitterPool[arg0].state = 2;
        gEmitterPool[arg0].unkA8 = 0;
    }
}

