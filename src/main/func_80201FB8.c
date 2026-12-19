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

s32 func_802011D0();
s32 func_802012BC();
s32 func_80203654();
s32 fault_assert();
extern char sFmtReleasingTriggerOn[];
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;

void func_80201FB8(u8 arg0) {
    if (!(arg0 < gNumEmitters)) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x21C);
    }
    if (arg0 < gNumEmitters) {
        func_802011D0(sFmtReleasingTriggerOn, arg0);
        if (gEmitterPool[arg0].unkAD != 0x11) {
            func_80203654(gEmitterPool[arg0].unkAD);
        }
        gEmitterPool[arg0].unkA8 = 0;
        gEmitterPool[arg0].unkAD = 0x11;
        gEmitterPool[arg0].unkA0 = 0;
        gEmitterPool[arg0].unkB0 = 0;
        if (gEmitterPool[arg0].unk98 & 0x20) {
            func_802012BC(&gEmitterPool[arg0]);
        }
    }
}

