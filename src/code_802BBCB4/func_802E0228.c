#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
f32 func_802D2574(void *);
f32 func_802AEE88(void *, s32, s32);
s32 func_802B1884(void *, void *, void *);
void func_802D0154(void *, f32, s32);
extern u8 D_8032AA80;
extern void *D_8032B734;

u8 func_802E0228(void *arg0, void *arg1, f32 arg2, f32 arg3) {
    u8 sp90[0x40];
    u8 sp50[0x40];
    s32 var_v1;
    f32 var_fv1;
    f32 sp40[2];
    u8 sp10[0xC];
    s32 sp2C[2];
    u8 sp2B;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = *(void **)((s8 *)*(void **)((s8 *)arg0 + 0xC) + 0xD8);
    temp_v1 = *(void **)((s8 *)arg0 + 0xC);
    (*(void (**)(void *))((s8 *)temp_v0 + 0x44))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0 + 0x40));
    temp_v1 = *(void **)((s8 *)arg0 + 0xC);
    temp_v0 = *(void **)((s8 *)temp_v1 + 0xD8);
    (*(void (**)(void *))((s8 *)temp_v0 + 0x4C))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0 + 0x48));
    temp_v1 = *(void **)((s8 *)arg0 + 0xC);
    temp_v0 = *(void **)((s8 *)temp_v1 + 0xD8);
    sp40[1] = (*(f32 (**)(void *))((s8 *)temp_v0 + 0x6C))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0 + 0x68));
    sp40[0] = func_802D2574(*(void **)((s8 *)arg0 + 0xC));
    sp2C[1] = D_8032AA80;
    
    sp2C[0] = *(s32 *)((s8 *)D_8032B734 + 0x7168);
    copy_matrix((sp2B = 1, sp90), arg1);
    copy_matrix(sp50, sp90);
    func_802D0154(sp50, -sp40[1], 0x79);
    func_802D0154(sp50, arg2 * 3.0f, 0x7A);
    func_802D0154(sp50, arg3 * 3.0f, 0x78);
    func_8022A0D0(sp50, 0.0f, sp40[0] * 3.0f, 0.0f);
    if ((sp2C[0] == 5) && (sp2C[1] != 7)) {
        var_fv1 = 0.0f;
    } else {
        var_fv1 = func_802AEE88(D_8032B734, *(s32 *)(sp50 + 0x30), *(s32 *)(sp50 + 0x34));
    }
    if ((*(f32 *)(sp50 + 0x38) <= var_fv1) && (sp2C[0] != 4) && (sp2C[1] != 7)) {
        var_v1 = 5;
    } else {
        var_v1 = func_802B1884(D_8032B734, sp90, sp50);
    }
    if (((var_v1 != 0) && (var_v1 != 2) && (sp2C[0] != 4)) || (var_v1 == 4)) {
        sp2B = 0;
    }
    return sp2B;
}
