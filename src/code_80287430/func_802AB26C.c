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

void *func_802A3740(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
f32 approxPosDistance(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_802E9864(void *, M2C_UNK *);           /* extern */
M2C_UNK initTintedEffect(void *, s32, M2C_UNK, s32);   /* extern */
extern M2C_UNK sWeaponNames;

/* Spawns a weapon effect from the vehicle's slot pool (+0x67C0, count at +0x67FC). Returns NULL, spawning nothing, if an active effect is within 5.0 of target or owner is the vehicle's own record. */ void *func_802AB26C(u8 *vehicle, s32 owner, M2C_UNK target, s32 effectArg) {
    s32 i;
    M2C_UNK *weaponNames;
    char record[0x44];
    u8 count;
    void *handle;
    void *effect;
    u8 *slot;

    count = M2C_FIELD(vehicle, u8 *, 0x67FC);
    i = 0;
    if ((s32) count > 0) {
        slot = vehicle;
loop_2:
        handle = M2C_FIELD(slot, M2C_UNK **, 0x67C0);
        if ((handle != NULL) && (M2C_FIELD(handle, u8 *, 0x275) != 0)) {
            func_802E9864(handle, record);
            if (approxPosDistance(record, target) < 5.0f) {
                return NULL;
            }
            count = M2C_FIELD(vehicle, u8 *, 0x67FC);
            goto block_7;
        }
block_7:
        i += 1;
        slot += 4;
        if (i >= (s32) count) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    if ((s32)owner == (s32)(vehicle + 0x365C)) {
        return NULL;
    }
    weaponNames = &sWeaponNames;
    effect = func_802A3740(vehicle + 0x67C0, vehicle + 0x67FC, 0xF, vehicle + 0x67FD, weaponNames);
    if (effect != NULL) {
        initTintedEffect(effect, owner, target, effectArg);
        M2C_FIELD(effect, s16 *, 0x274) = 1;
    }
    return effect;
}

