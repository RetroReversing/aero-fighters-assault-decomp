#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x98]; s32 unk98; u8 pad9C[4]; s32 unkA0; u8 padA4[9]; u8 unkAD; u8 padAE[2]; s8 unkB0; u8 padB1[3]; } Emitter;
s32 debugPrint();
void triggerEmitter(u8);
void releaseEmitter(u8);
void stopSoundVoice(u8);
extern u8 sFmtRemovingObjectFromPlaylist[];
extern Emitter *gEmitterPool;
/* Removes an emitter from the playlist: fully releases it if flag 0x10 is set, otherwise stops its voice, resets its state and triggers it. */ void func_80202E78(u8 emitIndex) {
    Emitter *emitter;

    emitter = &gEmitterPool[emitIndex];
    debugPrint(sFmtRemovingObjectFromPlaylist, emitIndex);
    if (emitter->unk98 & 0x10) {
        releaseEmitter(emitIndex);
        return;
    }
    if (emitter->unkAD != 0x11) {
        stopSoundVoice(emitter->unkAD);
        emitter->unkAD = 0x11;
        emitter->unkA0 = 0;
        emitter->unkB0 = 0;
    }
    triggerEmitter(emitIndex);
}

