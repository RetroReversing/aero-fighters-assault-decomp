#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 fault_assert(s32 *, s32 *, s32);
extern s32 gEmitterPool;
extern u16 gNumEmitters;

void func_80201C00(u8 arg0, s32 arg1) {
    s32 idx;
    u8 *home = &arg0;
    s32 n = gNumEmitters;/*__repair_loop_weight*/do {
    idx = *home;} while (0);
    if (idx >= n) {
        fault_assert((s32 *)"emitId < AUD_NEMITTERS", (s32 *)"_aobj.c", 0x1C0);
    }
    if (idx < gNumEmitters) {
        if (arg1 < 0) {
            fault_assert((s32 *)"priority >= 0", (s32 *)"_aobj.c", 0x1C2);
        }
        if (arg1 >= 0x8000) {
            fault_assert((s32 *)"priority <= 32767", (s32 *)"_aobj.c", 0x1C3);
        }
        *(s32 *)((s8 *)gEmitterPool + *home * 0xB4 + 0x88) = arg1;
    }
}

