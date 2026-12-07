#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void func_8022A590(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = (((Rec_func_8034ABB0_arg2 *) arg2)->m0);
    temp_fv1 = (((Rec_func_8034ABB0_arg2 *) arg2)->m4);
    temp_fa0 = (((Rec_func_8034ABB0_arg2 *) arg2)->m8);
    (((Rec_func_8034ABB0_arg1 *) arg1)->m0) = (f32) (((((Rec_func_8034ABB0_arg0 *) arg0)->m20) * temp_fa0) + ((temp_fv0 * (((Rec_func_8034ABB0_arg0 *) arg0)->m0)) + (temp_fv1 * (((Rec_func_8034ABB0_arg0 *) arg0)->m10))));
    (((Rec_func_8034ABB0_arg1 *) arg1)->m4) = (f32) (((((Rec_func_8034ABB0_arg0 *) arg0)->m24) * temp_fa0) + ((temp_fv0 * (((Rec_func_8034ABB0_arg0 *) arg0)->m4)) + (temp_fv1 * (((Rec_func_8034ABB0_arg0 *) arg0)->m14))));
    (((Rec_func_8034ABB0_arg1 *) arg1)->m8) = (f32) (((((Rec_func_8034ABB0_arg0 *) arg0)->m28) * temp_fa0) + ((temp_fv0 * (((Rec_func_8034ABB0_arg0 *) arg0)->m8)) + (temp_fv1 * (((Rec_func_8034ABB0_arg0 *) arg0)->m18))));
}

