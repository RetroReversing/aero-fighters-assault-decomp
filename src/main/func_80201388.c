#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xAC];
    u8 unkAC;
    u8 padAD[7];
} Emitter;

typedef struct {
    u8 pad[0x3A];
    u16 numEmitters;
} PoolConfig;

void func_802011D0(char *, ...);
s32 func_80231C58(s32, char *, u16 *);
extern char sMsgLookingForEmitter[];
extern char sMsgReturningEmitter[];
extern Emitter *gEmitterPool;
extern PoolConfig gPoolConfig;
extern char sStrAudNEmitters[];

u8 func_80201388(void) {
    u8 i;

    func_802011D0(sMsgLookingForEmitter);
    for (i = 0; i < gPoolConfig.numEmitters; i++) {
        if (gEmitterPool[i].unkAC == 0) {
            func_802011D0(sMsgReturningEmitter, i);
            gEmitterPool[i].unkAC = 1;
            return i;
        }
    }
    func_80231C58(i, sStrAudNEmitters, &gPoolConfig.numEmitters);
    return 0xFF;
}

