#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 fault_assert();
extern s32 D_80256DE4;
extern u16 D_80280BFA;

void func_80201920(u8 arg0, f32 arg1)
{
    s32 idx;
    do { idx = *(u8 *)((char *)&arg0); if (idx >= D_80280BFA) {
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x190);
    } } while (0);
    if (idx < D_80280BFA) {
        if (!(arg1 >= -1.0f)) {
            fault_assert("pan >= -1.0f", "_aobj.c", 0x192);
        }
        if (!(arg1 <= 1.0f)) {
            fault_assert("pan <= 1.0f", "_aobj.c", 0x193);
        }
        *(f32 *)(D_80256DE4 + (*(u8 *)((char *)&arg0) * 0xB4) + 0x78) = arg1;
    }
}
