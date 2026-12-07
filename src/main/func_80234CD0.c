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

typedef struct { float field_0; float field_4; float field_8; } __repair_record_arg0;
typedef struct { float field_0; float field_4; float field_8; } __repair_record_arg2;
void func_80234CD0(void *arg0, void *arg1, void *arg2) {
    ((__repair_record_arg0*)arg0)->field_0 = (f32) (M2C_FIELD(arg1, f32 *, 0) + ((__repair_record_arg2*)arg2)->field_0);
    ((__repair_record_arg0*)arg0)->field_4 = (f32) (M2C_FIELD(arg1, f32 *, 4) + ((__repair_record_arg2*)arg2)->field_4);
    ((__repair_record_arg0*)arg0)->field_8 = (f32) (M2C_FIELD(arg1, f32 *, 8) + ((__repair_record_arg2*)arg2)->field_8);
}

