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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_802AA418(void *, s32, s32); /* matched callee */
f32 getStatMax(void *); /* matched callee */
M2C_UNK initShuttleObject(s32);                         /* extern */

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x9AE8];
    f32 m9B00;
    f32 m9B04;
} Rec_func_802FD654_arg0;

void func_802FD654(u8 *arg0) {
    f32 f;

    initShuttleObject((s32)(arg0 + 0x70));
    func_802AA418(((Rec_func_802FD654_arg0 *) arg0)->m14, (s32)(arg0 + 0x70), 0);
    f = getStatMax(arg0 + 0x70);
    ((Rec_func_802FD654_arg0 *) arg0)->m9B00 = f;
    ((Rec_func_802FD654_arg0 *) arg0)->m9B04 = f - 100.0f;
}

