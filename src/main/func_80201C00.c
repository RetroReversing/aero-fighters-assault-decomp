#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 fault_assert(s32 *, s32 *, s32);
extern s32 gEmitterPool;
extern u16 gNumEmitters;

/* Sets the priority (0 to 32767) of a sound emitter, asserting that the emitter id and priority are in range. */ void func_80201C00(u8 emitId, s32 priority) {
    s32 emitIdx;
    u8 *home = &emitId;
    s32 numEmitters = gNumEmitters;/*__repair_loop_weight*/do {
    emitIdx = *home;} while (0);
    if (emitIdx >= numEmitters) {
        fault_assert((s32 *)"emitId < AUD_NEMITTERS", (s32 *)"_aobj.c", 0x1C0);
    }
    if (emitIdx < gNumEmitters) {
        if (priority < 0) {
            fault_assert((s32 *)"priority >= 0", (s32 *)"_aobj.c", 0x1C2);
        }
        if (priority >= 0x8000) {
            fault_assert((s32 *)"priority <= 32767", (s32 *)"_aobj.c", 0x1C3);
        }
        *(s32 *)((s8 *)gEmitterPool + *home * 0xB4 + 0x88) = priority;
    }
}

