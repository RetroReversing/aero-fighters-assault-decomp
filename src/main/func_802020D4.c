#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8C];
    u8 unk8C;
    u8 pad8D[0xB];
    s32 unk98;
    u8 pad9C[0x18];
} Emitter;

s32 releaseEmitter(u8);
void debugPrintf(s32 a0, ...);
extern char sFmtEmittersStatus[];
extern char sFmtEmittersOnPlaylist[];
extern s32 gActiveEmitterCount;
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sStrReleased[];
extern char sStrStillInUse[];

/* Counts the active emitters in the pool and, when release is set, flags each one (0x20) and releases it; then logs the totals. */ void func_802020D4(u8 release) {
    u8 idx;
    u8 activeCount;

    for (idx = 0, activeCount = 0; idx < gNumEmitters; idx++) {
        if (gEmitterPool[idx].unk8C != 0xFF) {
            if (release != 0) {
                gEmitterPool[idx].unk98 |= 0x20;
                releaseEmitter(idx);
            }
            activeCount++;
        }
    }
    if (activeCount > 0) {
        debugPrintf((s32)sFmtEmittersStatus, activeCount, release ? sStrReleased : sStrStillInUse);
    }
    if (gActiveEmitterCount > 0) {
        debugPrintf((s32)sFmtEmittersOnPlaylist, gActiveEmitterCount);
    }
}

