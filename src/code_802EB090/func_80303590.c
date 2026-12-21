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

void *SystemHeap_Malloc();

/* Uses the given 0x18-byte block, or allocates one if NULL, and sets its default state (mode 0x1E, flags 0xFF, cleared timer). */
void *func_80303590(void *block) {
    void *temp_v0;

    if ((block != NULL) || (temp_v0 = SystemHeap_Malloc(0x18), block = temp_v0, (temp_v0 != NULL))) {
        M2C_FIELD(block, s32 *, 0) = 0x1E;
        M2C_FIELD(block, u8 *, 4) = 0xFF;
        M2C_FIELD(block, s8 *, 0x10) = 0;
        M2C_FIELD(block, s32 *, 0x14) = 0;
        M2C_FIELD(block, f32 *, 0xC) = 0.0f;
    }
    return block;
}

