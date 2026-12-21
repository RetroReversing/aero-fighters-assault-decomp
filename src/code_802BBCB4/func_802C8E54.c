#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
s32 func_80205C7C(s32, f32, f32, f32, f32, f32, f32);
f32 func_802CF808(f32 *, void *);
s32 mtxRotateAxis(void *, f32, s32);
extern f32 D_80341FA4;
extern f32 D_80341FA8;
extern f32 D_80341FAC;
extern f32 D_80341FB0;
extern f32 D_80341FB4;
extern f32 D_80341FB8;

typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x9590];
    u8 m95B4;
} Rec_func_802C8E54_arg0;

void func_802C8E54(void *arg0, void *arg1, f32 arg2) {
    f32 sp40[16];
    f32 temp_fv0;

    copy_matrix(sp40, arg1);
    mtxTranslateBy(arg1, 0.0f, arg2, 8.0f);
    temp_fv0 = ((f32)((((Rec_func_802C8E54_arg0 *) arg0)->m20))) * ((f32)((((Rec_func_802C8E54_arg0 *) arg0)->m20)));
    mtxTranslateBy(arg1, 0.0f, temp_fv0 * -100.0f, temp_fv0 * 10.0f);
    mtxRotateAxis(arg1, func_802CF808(sp40, arg1) + D_80341FA4, 0x78);
    if (((((Rec_func_802C8E54_arg0 *) arg0)->m95B4) == 0) && ((((Rec_func_802C8E54_arg0 *) arg0)->m20) < D_80341FA8)) {
        (((Rec_func_802C8E54_arg0 *) arg0)->m95B4) = 1U;
        func_80205C7C(0, D_80341FAC * 10.0f, D_80341FB0 * 10.0f, D_80341FB4 * 10.0f, D_80341FB8 * 10.0f, 10.0f, 2000.0f);
    }
}

