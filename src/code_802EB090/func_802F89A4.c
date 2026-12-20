#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032AA74;
extern s32 D_80328BA4;
extern s32 D_80328BD8;
extern f32 D_80344580;
void func_80302900(s32);
void func_80302908(void *, s32, f32, f32);
void func_803029FC(s32);
f64 func_80207130(s32);
void func_80231A24();

void func_802F89A4(s8 *arg0) {
    f32 diff;
    f32 temp_fa0;
    s16 temp_a1;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;

    temp_s0 = D_8032AA74;
    func_80207130(0);
    diff = (f32)(func_80207130(0) - (f64)*(f32 *)(arg0 + 0x28));
    temp_fa0 = *(f32 *)(*(s8 **)(arg0 + 0x48) + 0x18);
    if (diff > temp_fa0) {
        func_80231A24(&D_80328BA4, (f64)diff, (f64)temp_fa0);
        *(s8 *)(arg0 + 0x24) = 0;
        return;
    }
    func_80231A24(&D_80328BD8);
    temp_s2 = temp_s0 + 0x8F4;
    func_80302900(temp_s2);
    for (var_s0 = 0; var_s0 < 12; var_s0++) {
        temp_a1 = ((s16 *)(*(s8 **)(arg0 + 0x48)))[var_s0];
        if (temp_a1 < 0) {
            break;
        }
        func_80302908((void *)temp_s2, (s32)temp_a1, 0.05f, 1.0f);
    }
    func_803029FC(temp_s2);
}

