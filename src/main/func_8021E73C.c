#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022FF40();
s32 func_8022FF90();
extern f32 gTextScaleX;
extern s32 gCurFontSpacing;

s32 func_8021E73C(s32 *arg0, u8 *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;
    u8 *var_s2;
    u8 temp_a1;

    temp_v0 = func_8022FF90(arg1);
    var_s0 = 0;
    var_s1 = 0;
    if (temp_v0 > 0) {
        var_s2 = arg1;
        do {
            { u8 *__fence_var_s2; do { __fence_var_s2 = var_s2; } while (0); temp_a1 = *__fence_var_s2; }
            if (temp_a1 == 0) {
                return var_s0;
            }
            if (temp_a1 != 0xA) {
                temp_v0_2 = func_8022FF40(arg0[0], (u32)temp_a1);
                if (temp_v0_2 != 0) {
                    var_s0 += *(s16 *)((s8 *)arg0[3] + ((temp_v0_2 - arg0[0]) * 0x10));
                } else {
                    var_s0 += gCurFontSpacing;
                }
            }
            var_s1 += 1;
            var_s2++;
        } while (var_s1 < temp_v0);
    }
    return (s32) ((f32) var_s0 * gTextScaleX);
}

