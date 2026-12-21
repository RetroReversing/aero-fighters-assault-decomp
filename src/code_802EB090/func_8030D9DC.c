#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isButtonJustPressed(s32, s32);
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

/**
 * Names and comment for updateViewOffset.
 */
s32 func_8030D9DC(UnkArg0 *view, f32 progress, f32 dt) {
    s32 matrixBase;
    f32 offsetMtx[16];
    f32 offsetY;
    f32 offsetZ;
    f32 eased;

    if (isButtonJustPressed(0, 2) != 0) {
        func_8030DC9C(view, 4);
    }
    if (isButtonJustPressed(0, 1) != 0) {
        func_8030DC9C(view, 2);
    }
    if (isButtonJustPressed(0, 4) != 0) {
        func_8030DC9C(view, 3);
    }
    if (isButtonJustPressed(0, 8) != 0) {
        func_8030DC9C(view, 1);
    }
    view->field_B4 += view->field_B8 * dt;
    if (view->field_B8 == -1.0f) {
        if (view->field_B4 < 0.0f) {
            view->field_B8 = 1.0f;
            view->field_B4 = 0.0f;
        }
    } else if (view->field_B4 > 1.0f) {
        view->field_B4 = 1.0f;
        view->field_B8 = -1.0f;
    }
    math_mtx4Identity(offsetMtx);
    if (progress <= 1.0f) {
        eased = func_8022AA40(1.0f - progress);
        offsetY = (eased * 130.0f) - 130.0f;
        offsetZ = (eased * 15.0f) + D_803468B0;
    } else {
        offsetY = -130.0f;
        offsetZ = D_803468B4;
    }
    mtxTranslateBy(offsetMtx, 0.0f, offsetY, offsetZ);
    matrixBase = view->field_14;
    copy_matrix((void *)(matrixBase + 0x4DD4), offsetMtx);
    return 1;
}

