#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Partial candidate from function #1322849927500 in project #308; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void copy_matrix(void *, void *); /* matched callee */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80228E30_var_v0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80228E30_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80228E30_arg2;

void func_802297A8(M2C_UNK *arg0, void *arg1, void *arg2) {
    char sp1C[0x4C];
    M2C_UNK *var_v0;

    var_v0 = arg0;
    if ((arg1 == arg0) || (arg2 == arg0)) {
        var_v0 = sp1C;
    }
    (((Rec_func_80228E30_var_v0 *) var_v0)->m0) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m30) * (((Rec_func_80228E30_arg2 *) arg2)->mC)) + (((((Rec_func_80228E30_arg2 *) arg2)->m0) * (((Rec_func_80228E30_arg1 *) arg1)->m0)) + ((((Rec_func_80228E30_arg2 *) arg2)->m4) * (((Rec_func_80228E30_arg1 *) arg1)->m10)) + ((((Rec_func_80228E30_arg2 *) arg2)->m8) * (((Rec_func_80228E30_arg1 *) arg1)->m20))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m4) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m34) * (((Rec_func_80228E30_arg2 *) arg2)->mC)) + (((((Rec_func_80228E30_arg2 *) arg2)->m0) * (((Rec_func_80228E30_arg1 *) arg1)->m4)) + ((((Rec_func_80228E30_arg2 *) arg2)->m4) * (((Rec_func_80228E30_arg1 *) arg1)->m14)) + ((((Rec_func_80228E30_arg2 *) arg2)->m8) * (((Rec_func_80228E30_arg1 *) arg1)->m24))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m8) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m38) * (((Rec_func_80228E30_arg2 *) arg2)->mC)) + (((((Rec_func_80228E30_arg2 *) arg2)->m0) * (((Rec_func_80228E30_arg1 *) arg1)->m8)) + ((((Rec_func_80228E30_arg2 *) arg2)->m4) * (((Rec_func_80228E30_arg1 *) arg1)->m18)) + ((((Rec_func_80228E30_arg2 *) arg2)->m8) * (((Rec_func_80228E30_arg1 *) arg1)->m28))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->mC) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m3C) * (((Rec_func_80228E30_arg2 *) arg2)->mC)) + (((((Rec_func_80228E30_arg2 *) arg2)->m0) * (((Rec_func_80228E30_arg1 *) arg1)->mC)) + ((((Rec_func_80228E30_arg2 *) arg2)->m4) * (((Rec_func_80228E30_arg1 *) arg1)->m1C)) + ((((Rec_func_80228E30_arg2 *) arg2)->m8) * (((Rec_func_80228E30_arg1 *) arg1)->m2C))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m10) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m30) * (((Rec_func_80228E30_arg2 *) arg2)->m1C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m10) * (((Rec_func_80228E30_arg1 *) arg1)->m0)) + ((((Rec_func_80228E30_arg2 *) arg2)->m14) * (((Rec_func_80228E30_arg1 *) arg1)->m10)) + ((((Rec_func_80228E30_arg2 *) arg2)->m18) * (((Rec_func_80228E30_arg1 *) arg1)->m20))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m14) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m34) * (((Rec_func_80228E30_arg2 *) arg2)->m1C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m10) * (((Rec_func_80228E30_arg1 *) arg1)->m4)) + ((((Rec_func_80228E30_arg2 *) arg2)->m14) * (((Rec_func_80228E30_arg1 *) arg1)->m14)) + ((((Rec_func_80228E30_arg2 *) arg2)->m18) * (((Rec_func_80228E30_arg1 *) arg1)->m24))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m18) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m38) * (((Rec_func_80228E30_arg2 *) arg2)->m1C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m10) * (((Rec_func_80228E30_arg1 *) arg1)->m8)) + ((((Rec_func_80228E30_arg2 *) arg2)->m14) * (((Rec_func_80228E30_arg1 *) arg1)->m18)) + ((((Rec_func_80228E30_arg2 *) arg2)->m18) * (((Rec_func_80228E30_arg1 *) arg1)->m28))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m1C) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m3C) * (((Rec_func_80228E30_arg2 *) arg2)->m1C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m10) * (((Rec_func_80228E30_arg1 *) arg1)->mC)) + ((((Rec_func_80228E30_arg2 *) arg2)->m14) * (((Rec_func_80228E30_arg1 *) arg1)->m1C)) + ((((Rec_func_80228E30_arg2 *) arg2)->m18) * (((Rec_func_80228E30_arg1 *) arg1)->m2C))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m20) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m30) * (((Rec_func_80228E30_arg2 *) arg2)->m2C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m20) * (((Rec_func_80228E30_arg1 *) arg1)->m0)) + ((((Rec_func_80228E30_arg2 *) arg2)->m24) * (((Rec_func_80228E30_arg1 *) arg1)->m10)) + ((((Rec_func_80228E30_arg2 *) arg2)->m28) * (((Rec_func_80228E30_arg1 *) arg1)->m20))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m24) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m34) * (((Rec_func_80228E30_arg2 *) arg2)->m2C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m20) * (((Rec_func_80228E30_arg1 *) arg1)->m4)) + ((((Rec_func_80228E30_arg2 *) arg2)->m24) * (((Rec_func_80228E30_arg1 *) arg1)->m14)) + ((((Rec_func_80228E30_arg2 *) arg2)->m28) * (((Rec_func_80228E30_arg1 *) arg1)->m24))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m28) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m38) * (((Rec_func_80228E30_arg2 *) arg2)->m2C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m20) * (((Rec_func_80228E30_arg1 *) arg1)->m8)) + ((((Rec_func_80228E30_arg2 *) arg2)->m24) * (((Rec_func_80228E30_arg1 *) arg1)->m18)) + ((((Rec_func_80228E30_arg2 *) arg2)->m28) * (((Rec_func_80228E30_arg1 *) arg1)->m28))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m2C) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m3C) * (((Rec_func_80228E30_arg2 *) arg2)->m2C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m20) * (((Rec_func_80228E30_arg1 *) arg1)->mC)) + ((((Rec_func_80228E30_arg2 *) arg2)->m24) * (((Rec_func_80228E30_arg1 *) arg1)->m1C)) + ((((Rec_func_80228E30_arg2 *) arg2)->m28) * (((Rec_func_80228E30_arg1 *) arg1)->m2C))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m30) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m30) * (((Rec_func_80228E30_arg2 *) arg2)->m3C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m30) * (((Rec_func_80228E30_arg1 *) arg1)->m0)) + ((((Rec_func_80228E30_arg2 *) arg2)->m34) * (((Rec_func_80228E30_arg1 *) arg1)->m10)) + ((((Rec_func_80228E30_arg2 *) arg2)->m38) * (((Rec_func_80228E30_arg1 *) arg1)->m20))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m34) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m34) * (((Rec_func_80228E30_arg2 *) arg2)->m3C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m30) * (((Rec_func_80228E30_arg1 *) arg1)->m4)) + ((((Rec_func_80228E30_arg2 *) arg2)->m34) * (((Rec_func_80228E30_arg1 *) arg1)->m14)) + ((((Rec_func_80228E30_arg2 *) arg2)->m38) * (((Rec_func_80228E30_arg1 *) arg1)->m24))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m38) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m38) * (((Rec_func_80228E30_arg2 *) arg2)->m3C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m30) * (((Rec_func_80228E30_arg1 *) arg1)->m8)) + ((((Rec_func_80228E30_arg2 *) arg2)->m34) * (((Rec_func_80228E30_arg1 *) arg1)->m18)) + ((((Rec_func_80228E30_arg2 *) arg2)->m38) * (((Rec_func_80228E30_arg1 *) arg1)->m28))));
    (((Rec_func_80228E30_var_v0 *) var_v0)->m3C) = (f32) (((((Rec_func_80228E30_arg1 *) arg1)->m3C) * (((Rec_func_80228E30_arg2 *) arg2)->m3C)) + (((((Rec_func_80228E30_arg2 *) arg2)->m30) * (((Rec_func_80228E30_arg1 *) arg1)->mC)) + ((((Rec_func_80228E30_arg2 *) arg2)->m34) * (((Rec_func_80228E30_arg1 *) arg1)->m1C)) + ((((Rec_func_80228E30_arg2 *) arg2)->m38) * (((Rec_func_80228E30_arg1 *) arg1)->m2C))));
    if ((arg1 == arg0) || (arg2 == arg0)) {
        copy_matrix(arg0, sp1C);
    }
}

