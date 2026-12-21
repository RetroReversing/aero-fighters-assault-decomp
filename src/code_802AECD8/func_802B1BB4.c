#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
f32 func_802D2574(void *);
void math_mtx4Identity(float *);
s32 mtxRotateAxis(f32 *, s32, s32);
extern u8 sGameMode;

/* Per-frame gun turret update: while aiming, steers the turret and rebuilds its aim matrices; while the timer runs, it counts up dt and disables the turret once it passes 15. */ void func_802B1BB4(u8 *obj, s32 arg1, f32 dt) {
    s32 pad_i[2];
    f32 sp6C[3];
    char sp3C[0x30];
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 angle;
    void *vtblA;
    void *vtblB;

    if (*(u8 *)(obj + 0x364) != 0) {
        angle = func_802D2574(obj + 0x1A4);
        vtblA = *(void **)(obj + 0x27C);
        {
            f32 prod = -15.0f * dt;
            ((void (*)(void *, f32))(*(s32 **)((s8 *)vtblA + 0x9C)))((s8 *)obj + *(s16 *)((s8 *)vtblA + 0x98) + 0x1A4, angle + prod);
        }
        vtblB = *(void **)(obj + 0x27C);
        ((void (*)(void *, f32 *, f32 *, f32 *))(*(s32 **)((s8 *)vtblB + 0x54)))((s8 *)obj + *(s16 *)((s8 *)vtblB + 0x50) + 0x1A4, &sp38, &sp34, &sp30);
        math_mtx4Identity((float *)sp3C);
        sp6C[0] = sp38;
        sp6C[1] = sp34;
        sp6C[2] = sp30;
        mtxRotateAxis((f32 *)sp3C, 0x40490FE0, 0x7A);
        copy_matrix(obj + 0x45C, sp3C);
        *(s8 *)(obj + 0x504) = 1;
        copy_matrix(obj + 0x36C, sp3C);
        *(s8 *)(obj + 0x414) = 1;
    }
    if ((*(u8 *)(obj + 0x555) != 0) && (sGameMode != 9)) {
        if ((angle = *(f32 *)(obj + 0x548)) > 15.0f) {
            *(s8 *)(obj + 0x19B) = 1;
            *(f32 *)(obj + 0x4C) = 0.0f;
            return;
        }
        *(f32 *)(obj + 0x548) = angle + dt;
    }
}
