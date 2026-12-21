#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80290790(s32 *, f32);
s32 startSoundEmitter();
s32 func_80305E10();
extern u8 D_80323650;

void func_8028FBA4(s32 *arg0, f32 arg1) {
    func_80290790(arg0, arg1);
    if (D_80323650 == 0) {
        startSoundEmitter(*arg0 + 0x8F4, (s8 *)arg0 + 0x300, 0x28, func_80305E10(0x3A98, 0), 0x38);
        D_80323650 = 1;
    }
}
