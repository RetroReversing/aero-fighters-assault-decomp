#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
s32 setChanRegion(s32, f32, f32, f32, f32, f32, f32);
f32 getVertAngleBetween(f32 *, void *);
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

/* Builds the fall transform for a dying object from its progress value m20, and starts the death effect once when progress drops below a threshold. */ void func_802C8E54(void *obj, void *mtx, f32 yOffset) {
    f32 saved[16];
    f32 progressSq;

    copy_matrix(saved, mtx);
    mtxTranslateBy(mtx, 0.0f, yOffset, 8.0f);
    progressSq = ((f32)((((Rec_func_802C8E54_arg0 *) obj)->m20))) * ((f32)((((Rec_func_802C8E54_arg0 *) obj)->m20)));
    mtxTranslateBy(mtx, 0.0f, progressSq * -100.0f, progressSq * 10.0f);
    mtxRotateAxis(mtx, getVertAngleBetween(saved, mtx) + D_80341FA4, 0x78);
    if (((((Rec_func_802C8E54_arg0 *) obj)->m95B4) == 0) && ((((Rec_func_802C8E54_arg0 *) obj)->m20) < D_80341FA8)) {
        (((Rec_func_802C8E54_arg0 *) obj)->m95B4) = 1U;
        setChanRegion(0, D_80341FAC * 10.0f, D_80341FB0 * 10.0f, D_80341FB4 * 10.0f, D_80341FB8 * 10.0f, 10.0f, 2000.0f);
    }
}

