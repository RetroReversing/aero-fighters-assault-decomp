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

/* Multiplies two 4x4 matrices into outMtx; if outMtx aliases an input, the product goes through a temporary first. */ void func_802297A8(M2C_UNK *outMtx, void *lhsMtx, void *rhsMtx) {
    char tmpMtx[0x4C];
    M2C_UNK *dstMtx;

    dstMtx = outMtx;
    if ((lhsMtx == outMtx) || (rhsMtx == outMtx)) {
        dstMtx = tmpMtx;
    }
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m0) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m30) * (((Rec_func_80228E30_arg2 *) rhsMtx)->mC)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m0) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m0)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m4) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m10)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m8) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m20))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m4) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m34) * (((Rec_func_80228E30_arg2 *) rhsMtx)->mC)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m0) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m4)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m4) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m14)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m8) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m24))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m8) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m38) * (((Rec_func_80228E30_arg2 *) rhsMtx)->mC)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m0) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m8)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m4) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m18)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m8) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m28))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->mC) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m3C) * (((Rec_func_80228E30_arg2 *) rhsMtx)->mC)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m0) * (((Rec_func_80228E30_arg1 *) lhsMtx)->mC)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m4) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m1C)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m8) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m2C))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m10) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m30) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m1C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m10) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m0)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m14) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m10)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m18) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m20))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m14) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m34) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m1C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m10) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m4)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m14) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m14)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m18) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m24))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m18) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m38) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m1C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m10) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m8)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m14) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m18)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m18) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m28))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m1C) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m3C) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m1C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m10) * (((Rec_func_80228E30_arg1 *) lhsMtx)->mC)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m14) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m1C)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m18) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m2C))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m20) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m30) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m2C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m20) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m0)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m24) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m10)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m28) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m20))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m24) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m34) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m2C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m20) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m4)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m24) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m14)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m28) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m24))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m28) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m38) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m2C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m20) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m8)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m24) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m18)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m28) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m28))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m2C) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m3C) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m2C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m20) * (((Rec_func_80228E30_arg1 *) lhsMtx)->mC)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m24) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m1C)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m28) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m2C))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m30) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m30) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m3C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m30) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m0)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m34) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m10)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m38) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m20))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m34) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m34) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m3C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m30) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m4)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m34) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m14)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m38) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m24))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m38) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m38) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m3C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m30) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m8)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m34) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m18)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m38) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m28))));
    (((Rec_func_80228E30_var_v0 *) dstMtx)->m3C) = (f32) (((((Rec_func_80228E30_arg1 *) lhsMtx)->m3C) * (((Rec_func_80228E30_arg2 *) rhsMtx)->m3C)) + (((((Rec_func_80228E30_arg2 *) rhsMtx)->m30) * (((Rec_func_80228E30_arg1 *) lhsMtx)->mC)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m34) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m1C)) + ((((Rec_func_80228E30_arg2 *) rhsMtx)->m38) * (((Rec_func_80228E30_arg1 *) lhsMtx)->m2C))));
    if ((lhsMtx == outMtx) || (rhsMtx == outMtx)) {
        copy_matrix(outMtx, tmpMtx);
    }
}

