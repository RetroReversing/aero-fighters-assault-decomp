#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x4];
    s32 unkA0;
    u8 padA4[0x4];
    s32 unkA8;
    u8 padAC[0x1];
    u8 unkAD;
    u8 padAE[0x2];
    u8 unkB0;
    u8 padB1[0x3];
} Emitter;

s32 debugPrint();
s32 initEmitterDefaults();
s32 stopSoundVoice();
s32 fault_assert();
extern char sFmtReleasingTriggerOn[];
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;

/* Releases audio emitter emitId from its trigger: stops any playing voice and resets its state fields, after a range check against gNumEmitters. */ void func_80201FB8(u8 emitId) {
    if (!(emitId < gNumEmitters)) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x21C);
    }
    if (emitId < gNumEmitters) {
        debugPrint(sFmtReleasingTriggerOn, emitId);
        if (gEmitterPool[emitId].unkAD != 0x11) {
            stopSoundVoice(gEmitterPool[emitId].unkAD);
        }
        gEmitterPool[emitId].unkA8 = 0;
        gEmitterPool[emitId].unkAD = 0x11;
        gEmitterPool[emitId].unkA0 = 0;
        gEmitterPool[emitId].unkB0 = 0;
        if (gEmitterPool[emitId].unk98 & 0x20) {
            initEmitterDefaults(&gEmitterPool[emitId]);
        }
    }
}

