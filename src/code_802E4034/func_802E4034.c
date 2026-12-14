#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
void math_mtx4Identity(f32 *);
f32 func_802AEE88(s32, f32, f32);
s32 func_802AF29C(s32, f32 *, f32 *, f32, f32, s32, s32);
f32 func_802D0154(f32 *, f32, s32);
extern s32 D_8032B734;

void func_802E4034(u8 *arg0, void *arg1) {
    f32 sp98[16];
    f32 sp58[16];
    f32 sp4C[3];
    s32 temp_v0_3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    f32 temp_fv0;

    copy_matrix(sp98, arg1);
    copy_matrix(sp58, arg1);
    do { temp_v1 = *(u8 **)(arg0 + 0xC); } while (0);
    temp_v0 = *(void **)(temp_v1 + 0xD8);
    func_802D0154(sp98, -((f32 (*)(void *))(*(void **)((s8 *)temp_v0 + 0x6C)))(*(s16 *)((s8 *)temp_v0 + 0x68) + temp_v1), 121);
    do { temp_v1_2 = *(u8 **)(arg0 + 0xC); } while (0);
    temp_v0_2 = *(void **)(temp_v1_2 + 0xD8);
    func_802D0154(sp98, -((f32 (*)(void *))(*(void **)((s8 *)temp_v0_2 + 0x4C)))(*(s16 *)((s8 *)temp_v0_2 + 0x48) + temp_v1_2), 120);
    func_8022A0D0(sp98, 200.0f, -300.0f, 75.0f);
    temp_fv0 = func_802AEE88(D_8032B734, sp98[12], sp98[13]);
    if ((sp98[14] - temp_fv0) < 50.0f) {
        sp98[14] = temp_fv0 + 50.0f;
    }
    temp_v0_3 = func_802AF29C(D_8032B734, sp98, sp58, 0.0f, 2.0f, *(s32 *)(arg0 + 0x14), 1);
    if ((temp_v0_3 != 0) && (temp_v0_3 != 2)) {
        func_8022A0D0(sp98, -400.0f, 0.0f, 0.0f);
        temp_fv0 = func_802AEE88(D_8032B734, sp98[12], sp98[13]);
        if ((sp98[14] - temp_fv0) < 50.0f) {
            sp98[14] = temp_fv0 + 50.0f;
        }
        temp_v0_3 = func_802AF29C(D_8032B734, sp98, sp58, 0.0f, 2.0f, *(s32 *)(arg0 + 0x14), 1);
        if ((temp_v0_3 != 0) && (temp_v0_3 != 2)) {
            func_8022A0D0(sp98, 200.0f, 0.0f, 0.0f);
            temp_fv0 = func_802AEE88(D_8032B734, sp98[12], sp98[13]);
            if ((sp98[14] - temp_fv0) < 50.0f) {
                sp98[14] = temp_fv0 + 50.0f;
            }
        }
    }
    sp4C[2] = sp98[12];
    sp4C[1] = sp98[13];
    sp4C[0] = sp98[14];
    math_mtx4Identity(sp98);
    sp98[12] = sp4C[2];
    sp98[13] = sp4C[1];
    sp98[14] = sp4C[0];
    copy_matrix(arg0 + 0x604, sp98);
}

