#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u16 gNumEmitters;
extern s32 gEmitterPool;
void fault_assert(char *, char *, s32);

typedef struct {
    char pad0[0x70];
    f32 m70;
} Rec;

void func_8020178C(s32 arg0, f32 arg1) {
    s32 temp;
    u8 *p = (u8 *)&arg0 + 3;

    if ((temp = *p) >= gNumEmitters) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x176);
    }
    if (temp < gNumEmitters) {
        if (!(arg1 >= 0.0f)) {
            fault_assert("volume >= 0.0f", "_aobj.c", 0x178);
        }
        if (!(arg1 <= 1.0f)) {
            fault_assert("volume <= 1.0f", "_aobj.c", 0x179);
        }
        ((Rec *)(gEmitterPool + *p * 0xB4))->m70 = arg1;
    }
}
