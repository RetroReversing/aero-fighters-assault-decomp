#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

void debugPrint(char *, ...);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern char sMsgLookingForEmitter[];
extern char sMsgReturningEmitter[];
extern Emitter *gEmitterPool;
extern PoolConfig gPoolConfig;
extern char sStrAudNEmitters[];

/* Finds the first unused audio emitter in the pool, marks it in use and returns its index; returns 0xFF and reports the capacity error if the pool is full. */ u8 func_80201388(void) {
    u8 i;

    debugPrint(sMsgLookingForEmitter);
    for (i = 0; i < gPoolConfig.numEmitters; i++) {
        if (gEmitterPool[i].unkAC == 0) {
            debugPrint(sMsgReturningEmitter, i);
            gEmitterPool[i].unkAC = 1;
            return i;
        }
    }
    uvSysPropsCheckCapacity(i, sStrAudNEmitters, &gPoolConfig.numEmitters);
    return 0xFF;
}

