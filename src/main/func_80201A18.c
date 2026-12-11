#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u16 gNumEmitters;
extern s32 gEmitterPool;
void func_80231C9C(char *, char *, s32);

typedef struct {
    char pad0[0x74];
    f32 m74;
} Rec;

void func_80201A18(s32 arg0, f32 arg1) {
    s32 temp;
    u8 *p = (u8 *)&arg0 + 3;

    if ((temp = *p) >= gNumEmitters) {
        func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1A1);
    }
    if (temp < gNumEmitters) {
        if (!(arg1 > 0.0f)) {
            func_80231C9C("pitch > 0.0f", "_aobj.c", 0x1A3);
        }
        if (!(arg1 <= 2.0f)) {
            func_80231C9C("pitch <= 2.0f", "_aobj.c", 0x1A4);
        }
        ((Rec *)(gEmitterPool + *p * 0xB4))->m74 = arg1;
    }
}
