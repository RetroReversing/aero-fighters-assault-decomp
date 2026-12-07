#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *arg0, void *arg1);
void func_8022A0D0(void *arg0, f32 arg1, f32 arg2, f32 arg3);
s32 func_802AF580(s32, void *, f32, s32, f32, s32, s32);
extern s32 D_8033E63C;

s32 func_8029FB20(u8 *arg0) {
    f32 temp_fs1;
    f32 sp64[16];
    f32 temp_fs2;
    s32 temp_v0;
    s32 var_s0;

    temp_fs2 = *(f32 *)(arg0 + 0x304) * 0.125f;
    temp_fs1 = -*(f32 *)(arg0 + 0x304) * 0.5f;
    copy_matrix(sp64, arg0 + 0x80);
    func_8022A0D0(sp64, temp_fs1, 0.0f, 0.0f);
    temp_fs1 = *(f32 *)(arg0 + 0x304) * 0.125f;
    for (var_s0 = 0; var_s0 != 7; var_s0++) {
        func_8022A0D0(sp64, temp_fs1, 0.0f, 0.0f);
        temp_v0 = func_802AF580(D_8033E63C, sp64, temp_fs2, *(s32 *)(arg0 + 0x50), *(f32 *)(arg0 + 0x54), *(s32 *)(arg0 + 0x4C), 0);
        if (temp_v0 != 0) {
            return temp_v0;
        }
    }
    return temp_v0;
}
