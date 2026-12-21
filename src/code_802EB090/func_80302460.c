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

s32 setEmitterMtx();
s32 isEmitterActive();
s32 getChanMatrix();
s32 resetEmitterSlot();
s32 advanceSoundQueue();

/* Per-frame pass over the 255 emitter slots: refreshes the active slots' matrices and recycles dead ones. */ void func_80302460(u8 *pool) {
    f32 __repair_pin_0;
    s32 mtx;
    s32 temp_t0;
    s32 slot;
    void *entry;
    int temp;

    advanceSoundQueue();
    mtx = pool + 0x1FE0;
    getChanMatrix(0, 1, mtx);
    slot = 0;
    do {
        temp = slot << 5;
        entry = pool + temp;
        if (!(M2C_FIELD(entry, f32 *, 0) < (__repair_pin_0 = 0.0f))) {
            if (isEmitterActive(slot) == 0) {
                if (M2C_FIELD(entry, f32 *, 0) >= (__repair_pin_0 = 0.0f)) {
                    resetEmitterSlot(pool, slot);
                }
            } else {
                if (M2C_FIELD(entry, u8 *, 0x1E) != 0) {
                    setEmitterMtx(slot, mtx);
                }
                if (M2C_FIELD(entry, s32 *, 0x18) < (s32) M2C_FIELD(pool, u8 *, 0x2020)) {
                    M2C_FIELD(pool, u8 *, 0x2020) = slot;
                }
            }
        }
        slot = (u8) (slot + 1);
        temp_t0 = slot;
    } while (temp_t0 < 0xFF);
}

