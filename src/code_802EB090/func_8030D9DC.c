#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80223FC4(s32, s32);
void copy_matrix(void *, void *);
void math_mtx4Identity(f32 *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_8022AA40(f32);
void func_8030DC9C(void *, s16);
extern f32 D_803468B0;
extern f32 D_803468B4;

typedef struct {
    u8 pad_0[0x14];
    s32 field_14;
    u8 pad_18[0x9C];
    f32 field_B4;
    f32 field_B8;
} UnkArg0;

s32 func_8030D9DC(UnkArg0 *arg0, f32 arg1, f32 arg2) {
    s32 ptr;
    f32 sp34[16];
    f32 var_fv1;
    f32 var_fa0;
    f32 temp_fv0;

    if (func_80223FC4(0, 2) != 0) {
        func_8030DC9C(arg0, 4);
    }
    if (func_80223FC4(0, 1) != 0) {
        func_8030DC9C(arg0, 2);
    }
    if (func_80223FC4(0, 4) != 0) {
        func_8030DC9C(arg0, 3);
    }
    if (func_80223FC4(0, 8) != 0) {
        func_8030DC9C(arg0, 1);
    }
    arg0->field_B4 += arg0->field_B8 * arg2;
    if (arg0->field_B8 == -1.0f) {
        if (arg0->field_B4 < 0.0f) {
            arg0->field_B8 = 1.0f;
            arg0->field_B4 = 0.0f;
        }
    } else if (arg0->field_B4 > 1.0f) {
        arg0->field_B4 = 1.0f;
        arg0->field_B8 = -1.0f;
    }
    math_mtx4Identity(sp34);
    if (arg1 <= 1.0f) {
        temp_fv0 = func_8022AA40(1.0f - arg1);
        var_fv1 = (temp_fv0 * 130.0f) - 130.0f;
        var_fa0 = (temp_fv0 * 15.0f) + D_803468B0;
    } else {
        var_fv1 = -130.0f;
        var_fa0 = D_803468B4;
    }
    mtxTranslateBy(sp34, 0.0f, var_fv1, var_fa0);
    ptr = arg0->field_14;
    copy_matrix((void *)(ptr + 0x4DD4), sp34);
    return 1;
}

