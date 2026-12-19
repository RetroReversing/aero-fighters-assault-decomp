#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    f32 mat[4][4];
    u8 pad[0xB4 - 0x40];
} Emitter;

void copy_matrix(s32, void *);
s32 fault_assert(char *, char *, s32);
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy3[];
extern char sStrSourceFileAobjCopy3[];

void func_802016EC(u8 arg0, s32 arg1) {
    if (!(arg0 < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy3, sStrSourceFileAobjCopy3, 0x14A);
    }
    if (arg0 < gNumEmitters) {
        copy_matrix(arg1, gEmitterPool[arg0].mat);
    }
}

