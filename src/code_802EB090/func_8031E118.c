#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 D_80347830;

typedef struct {
    s16 m0;
    char pad2[0x42];
    f32 m44;
    f32 m48;
    f32 m4C;
    char pad50[0x14];
    f32 m64;
    char pad68[0x4];
    f32 m6C;
    char pad70[0x4];
    s8 m74;
    char pad75[0x23];
    s16 m98;
    s16 m9A;
    s16 m9C;
    char pad9E[0x2];
    f32 mA0;
    u16 mA4;
    s16 mA6;
} Rec_func_8031E118_arg0;

void func_8031E118(void *arg0) {
    (((Rec_func_8031E118_arg0 *) arg0)->m0) = 0x1C;
    (((Rec_func_8031E118_arg0 *) arg0)->m9C) = 0x18D; (((Rec_func_8031E118_arg0 *) arg0)->mA6) = 0xC; (((Rec_func_8031E118_arg0 *) arg0)->mA4) = 1;
    (((Rec_func_8031E118_arg0 *) arg0)->m98) = 0x20;
    (((Rec_func_8031E118_arg0 *) arg0)->m9A) = 0x20;
    (((Rec_func_8031E118_arg0 *) arg0)->m44) = 100.0f;
    (((Rec_func_8031E118_arg0 *) arg0)->m48) = 100.0f;
    (((Rec_func_8031E118_arg0 *) arg0)->m4C) = 100.0f;
    (((Rec_func_8031E118_arg0 *) arg0)->mA0) = 12.0f;
    (((Rec_func_8031E118_arg0 *) arg0)->m64) = 15.0f;
    (((Rec_func_8031E118_arg0 *) arg0)->m6C) = (f32) D_80347830;
    (((Rec_func_8031E118_arg0 *) arg0)->m74) = 1;
}

