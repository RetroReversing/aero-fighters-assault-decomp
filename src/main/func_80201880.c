#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

/* Returns the volume stored on an emitter, or 0 when emitterId is out of range (asserts in that case). */ f32 func_80201880(u8 emitterId)
{
    if (!(emitterId < gNumEmitters)) {
        fault_assert(sMsgAssertEmitIdLimitCopy5, sStrSourceFileAobjCopy7, 0x184);
    }
    if (emitterId >= gNumEmitters) {
        return 0.0f;
    }
    return gEmitterPool[emitterId].vol;
}

