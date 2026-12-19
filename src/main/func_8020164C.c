#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    f32 mat[4][4];
    u8 pad[0xB4 - 0x40];
} Emitter;

void copy_matrix(void *, s32);
s32 fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy2[];
extern char sStrSourceFileAobjCopy2[];

void func_8020164C(u8 arg0, s32 arg1) {
    if (!(arg0 < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy2, sStrSourceFileAobjCopy2, 0x13F);
    }
    if (arg0 < gNumEmitters) {
        copy_matrix(gEmitterPool[arg0].mat, arg1);
    }
}

