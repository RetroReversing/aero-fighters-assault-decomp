#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    f32 mat[4][4];
    u8 pad[0xB4 - 0x40];
} Emitter;

void mtxCopy(void *, s32);
s32 fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy2[];
extern char sStrSourceFileAobjCopy2[];

/* Copies the matrix at mtx into the emitter's own matrix; asserts when emitterId is out of range. */ /* Copies the matrix at mtx into the emitter's own matrix; asserts when emitterId is out of range. */ void func_8020164C(u8 emitterId, s32 mtx) {
    if (!(emitterId < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy2, sStrSourceFileAobjCopy2, 0x13F);
    }
    if (emitterId < gNumEmitters) {
        mtxCopy(gEmitterPool[emitterId].mat, mtx);
    }
}

