#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 fault_assert();
extern s32 gEmitterPool;
extern u16 gNumEmitters;

/* Sets the stereo pan (-1.0..1.0) of one audio emitter, asserting the id and pan range. */ void func_80201920(u8 emitId, f32 pan)
{
    s32 emitIdx;
    do { emitIdx = *(u8 *)((char *)&emitId); if (emitIdx >= gNumEmitters) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x190);
    } } while (0);
    if (emitIdx < gNumEmitters) {
        if (!(pan >= -1.0f)) {
            fault_assert("pan >= -1.0f", "_aobj.c", 0x192);
        }
        if (!(pan <= 1.0f)) {
            fault_assert("pan <= 1.0f", "_aobj.c", 0x193);
        }
        *(f32 *)(gEmitterPool + (*(u8 *)((char *)&emitId) * 0xB4) + 0x78) = pan;
    }
}
