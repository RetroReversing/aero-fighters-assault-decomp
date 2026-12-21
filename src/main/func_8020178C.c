#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u16 gNumEmitters;
extern s32 gEmitterPool;
void fault_assert(char *, char *, s32);

typedef struct {
    char pad0[0x70];
    f32 m70;
} Rec;

/* Sets the volume (0.0..1.0) of audio emitter emitId in the emitter pool, after asserting that both the id and volume are in range. */ void func_8020178C(s32 emitId, f32 volume) {
    s32 idx;
    u8 *idPtr = (u8 *)&emitId + 3;

    if ((idx = *idPtr) >= gNumEmitters) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x176);
    }
    if (idx < gNumEmitters) {
        if (!(volume >= 0.0f)) {
            fault_assert("volume >= 0.0f", "_aobj.c", 0x178);
        }
        if (!(volume <= 1.0f)) {
            fault_assert("volume <= 1.0f", "_aobj.c", 0x179);
        }
        ((Rec *)(gEmitterPool + *idPtr * 0xB4))->m70 = volume;
    }
}
