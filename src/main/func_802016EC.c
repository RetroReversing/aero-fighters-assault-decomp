#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    f32 mat[4][4];
    u8 pad[0xB4 - 0x40];
} Emitter;

void mtxCopy(s32, void *);
s32 fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy3[];
extern char sStrSourceFileAobjCopy3[];

/* Copies the 4x4 matrix of emitter emitId into dstMtx; asserts if emitId is out of range. */ void func_802016EC(u8 emitId, s32 dstMtx) {
    if (!(emitId < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy3, sStrSourceFileAobjCopy3, 0x14A);
    }
    if (emitId < gNumEmitters) {
        mtxCopy(dstMtx, gEmitterPool[emitId].mat);
    }
}

