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
} BlockPoolObjC;

/* Sets the default field values of a new block pool object of type C: a type id of 0x1C, the 0x18D
   sound id, 100.0f extents, a 12.0f value and a 15.0f value, and a default limit from D_80347830. */
/* Sets the default field values of a new block pool object (type C): fields at +0x00, +0x98..+0xA6, 100.0f extents, and 12.0f and 15.0f values, with a limit from D_80347830. */ void func_8031E118(void *obj)
{
    (((BlockPoolObjC *) obj)->m0) = 0x1C;
    (((BlockPoolObjC *) obj)->m9C) = 0x18D; (((BlockPoolObjC *) obj)->mA6) = 0xC; (((BlockPoolObjC *) obj)->mA4) = 1;
    (((BlockPoolObjC *) obj)->m98) = 0x20;
    (((BlockPoolObjC *) obj)->m9A) = 0x20;
    (((BlockPoolObjC *) obj)->m44) = 100.0f;
    (((BlockPoolObjC *) obj)->m48) = 100.0f;
    (((BlockPoolObjC *) obj)->m4C) = 100.0f;
    (((BlockPoolObjC *) obj)->mA0) = 12.0f;
    (((BlockPoolObjC *) obj)->m64) = 15.0f;
    (((BlockPoolObjC *) obj)->m6C) = (f32) D_80347830;
    (((BlockPoolObjC *) obj)->m74) = 1;
}
