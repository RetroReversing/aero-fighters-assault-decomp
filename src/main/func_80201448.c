#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x8C]; u8 unk8C; u8 pad8D[0x13]; s32 unkA0; u8 padA4[9]; u8 unkAD; u8 padAE[2]; u8 unkB0; u8 padB1[3]; } Emitter;
void initEmitterDefaults(Emitter *);
void stopSoundVoice(u8);
void fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimit[];
extern char sStrSourceFileAobj[];

/* Stops an emitter's sound voice and resets it to its default state if it is still playing; ids outside the pool fault. */ void func_80201448(u8 emitId) {
    if (!(emitId < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimit, sStrSourceFileAobj, 0x115);
    }
    if (emitId < gNumEmitters) {
        if (gEmitterPool[emitId].unkA0 != 0x11) {
            stopSoundVoice(gEmitterPool[emitId].unkAD);
            gEmitterPool[emitId].unkA0 = 0;
            gEmitterPool[emitId].unkAD = 0x11;
            gEmitterPool[emitId].unkB0 = 0;
        }
        initEmitterDefaults(&gEmitterPool[emitId]);
    }
}

