#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x8C]; u8 unk8C; u8 pad8D[0x13]; s32 unkA0; u8 padA4[9]; u8 unkAD; u8 padAE[2]; u8 unkB0; u8 padB1[3]; } Emitter;
void func_802012BC(Emitter *);
void func_80203654(u8);
void fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimit[];
extern char sStrSourceFileAobj[];

void func_80201448(u8 arg0) {
    if (!(arg0 < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimit, sStrSourceFileAobj, 0x115);
    }
    if (arg0 < gNumEmitters) {
        if (gEmitterPool[arg0].unkA0 != 0x11) {
            func_80203654(gEmitterPool[arg0].unkAD);
            gEmitterPool[arg0].unkA0 = 0;
            gEmitterPool[arg0].unkAD = 0x11;
            gEmitterPool[arg0].unkB0 = 0;
        }
        func_802012BC(&gEmitterPool[arg0]);
    }
}

