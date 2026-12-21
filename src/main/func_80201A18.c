#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u16 gNumEmitters;
extern s32 gEmitterPool;
void func_80231C9C(char *, char *, s32);

typedef struct {
    char pad0[0x74];
    f32 m74;
} Rec;

/* Sets the playback pitch multiplier (0.0..2.0) of audio emitter emitId, after asserting that the id and pitch are in range. */ void func_80201A18(s32 emitId, f32 pitch) {
    s32 idx;
    u8 *idPtr = (u8 *)&emitId + 3;

    if ((idx = *idPtr) >= gNumEmitters) {
        func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1A1);
    }
    if (idx < gNumEmitters) {
        if (!(pitch > 0.0f)) {
            func_80231C9C("pitch > 0.0f", "_aobj.c", 0x1A3);
        }
        if (!(pitch <= 2.0f)) {
            func_80231C9C("pitch <= 2.0f", "_aobj.c", 0x1A4);
        }
        ((Rec *)(gEmitterPool + *idPtr * 0xB4))->m74 = pitch;
    }
}
