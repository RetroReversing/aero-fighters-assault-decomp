#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void func_80287CC0(void *, f32); /* matched callee */
void func_80287D7C(void *, f32); /* matched callee */
void func_80287DF8(void *, f32); /* matched callee */
s32 func_802AA268(u8 *, s32, s32, f32); /* matched callee */
extern u8 *D_8033E63C;

void func_802D0600(s32 arg0, s32 arg1) {
    s32 sp1C;
    s32 temp_v0;

    sp1C = func_802AA268(D_8033E63C, arg1, 5, 3.0f);
    if (sp1C != 0) {
        temp_v0 = sp1C;
        func_80287DF8((void *) sp1C, 10.0f);
        func_80287D7C((void *) temp_v0, 5.0f);
        func_80287CC0((void *) temp_v0, 0.0f);
    }
}

