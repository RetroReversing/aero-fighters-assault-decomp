#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 fault_assert(char *, char *, s32);
typedef struct {
    u8 pad0[0x70];
    f32 vol;
    u8 pad74[0xB4 - 0x74];
} Emitter;
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy5[];
extern char sStrSourceFileAobjCopy7[];

f32 func_80201880(u8 arg0)
{
    if (!(arg0 < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy5, sStrSourceFileAobjCopy7, 0x184);
    }
    if (arg0 >= gNumEmitters) {
        return 0.0f;
    }
    return gEmitterPool[arg0].vol;
}

