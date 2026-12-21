#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to func_8034ABB0 in Pilot Wings64 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8034ABB0_arg2;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8034ABB0_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x4];
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_8034ABB0_arg0;

/* Rotates a vector by the 3x3 part of a 4x4 matrix (translation ignored): dst = mtx * src. */ void func_8022A590(void *mtx, void *dst, void *src) {
    f32 srcZ;
    f32 srcX;
    f32 srcY;

    srcX = (((Rec_func_8034ABB0_arg2 *) src)->m0);
    srcY = (((Rec_func_8034ABB0_arg2 *) src)->m4);
    srcZ = (((Rec_func_8034ABB0_arg2 *) src)->m8);
    (((Rec_func_8034ABB0_arg1 *) dst)->m0) = (f32) (((((Rec_func_8034ABB0_arg0 *) mtx)->m20) * srcZ) + ((srcX * (((Rec_func_8034ABB0_arg0 *) mtx)->m0)) + (srcY * (((Rec_func_8034ABB0_arg0 *) mtx)->m10))));
    (((Rec_func_8034ABB0_arg1 *) dst)->m4) = (f32) (((((Rec_func_8034ABB0_arg0 *) mtx)->m24) * srcZ) + ((srcX * (((Rec_func_8034ABB0_arg0 *) mtx)->m4)) + (srcY * (((Rec_func_8034ABB0_arg0 *) mtx)->m14))));
    (((Rec_func_8034ABB0_arg1 *) dst)->m8) = (f32) (((((Rec_func_8034ABB0_arg0 *) mtx)->m28) * srcZ) + ((srcX * (((Rec_func_8034ABB0_arg0 *) mtx)->m8)) + (srcY * (((Rec_func_8034ABB0_arg0 *) mtx)->m18))));
}

