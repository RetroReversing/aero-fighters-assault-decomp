#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

s32 debugPrintf();
s32 setVehicleStateWord();
extern char D_8032BC74[];
extern char D_8032BC88[];

typedef struct { unsigned char pad[12]; int value; } __repair_field_C;
/* Stores controlState in obj+0x10 and forwards it to the vehicle at obj+0xC; asserts and logs if that vehicle pointer is null. */ void func_80318E14(void *obj, u16 controlState) {
    s32 var_a3;
s32 __repair_result_var_a3;

    __repair_result_var_a3 = ((__repair_field_C *)obj)->value;
    M2C_FIELD(obj, u16 *, 0x10) = (controlState & 0xFFFF);
    if (__repair_result_var_a3 == 0) {
        debugPrintf(D_8032BC74, D_8032BC88, obj, __repair_result_var_a3);
        *(s32 *)NULL = 0x29A;
        __repair_result_var_a3 = ((__repair_field_C *)obj)->value;
    }
    setVehicleStateWord(__repair_result_var_a3, M2C_FIELD(obj, u16 *, 0x10), obj);
}

