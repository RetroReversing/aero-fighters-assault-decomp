#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x98]; s32 unk98; u8 pad9C[4]; s32 unkA0; u8 padA4[9]; u8 unkAD; u8 padAE[2]; s8 unkB0; u8 padB1[3]; } Emitter;
s32 debugPrint();
void func_80201F14(u8);
void releaseEmitter(u8);
void stopSoundVoice(u8);
extern u8 sFmtRemovingObjectFromPlaylist[];
extern Emitter *gEmitterPool;
void func_80202E78(u8 arg0) {
    Emitter *e;

    e = &gEmitterPool[arg0];
    debugPrint(sFmtRemovingObjectFromPlaylist, arg0);
    if (e->unk98 & 0x10) {
        releaseEmitter(arg0);
        return;
    }
    if (e->unkAD != 0x11) {
        stopSoundVoice(e->unkAD);
        e->unkAD = 0x11;
        e->unkA0 = 0;
        e->unkB0 = 0;
    }
    func_80201F14(arg0);
}

