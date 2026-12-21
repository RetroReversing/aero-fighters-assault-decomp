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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setSlotPoolEntry(void *, s32, s32); /* matched callee */
f32 getStatMax(void *); /* matched callee */
M2C_UNK initShuttleObject(s32);                         /* extern */

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x9AE8];
    f32 m9B00;
    f32 m9B04;
} Rec_func_802FD654_arg0;

/* Initializes a shuttle object, attaches its slot pool entry, and sets its max stat and a max-100 threshold. */ void func_802FD654(u8 *shuttle) {
    f32 statMax;

    initShuttleObject((s32)(shuttle + 0x70));
    setSlotPoolEntry(((Rec_func_802FD654_arg0 *) shuttle)->m14, (s32)(shuttle + 0x70), 0);
    statMax = getStatMax(shuttle + 0x70);
    ((Rec_func_802FD654_arg0 *) shuttle)->m9B00 = statMax;
    ((Rec_func_802FD654_arg0 *) shuttle)->m9B04 = statMax - 100.0f;
}

