#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032A394;
extern s32 D_8032A3B8;
extern s32 D_8032A3E4;
void func_80231A24();
s32 func_80302D90(void *, s32);

void func_80302B48(void *arg0) {
    s32 *var_s0;

    var_s0 = *(s32 **)((s8 *)arg0 + 0x2924);
    func_80231A24(&D_8032A394);
    if (var_s0 != *(s32 **)((s8 *)arg0 + 0x2928)) {
        do {
            func_80231A24(&D_8032A3B8, func_80302D90(arg0, var_s0[2]), (f64)*(f32 *)((s8 *)var_s0 + 0xC), (f64)*(f32 *)((s8 *)var_s0 + 0x10));
            var_s0 = *(s32 **)((s8 *)var_s0 + 0x1C);
        } while (var_s0 != *(s32 **)((s8 *)arg0 + 0x2928));
    }
    func_80231A24(&D_8032A3E4);
}
