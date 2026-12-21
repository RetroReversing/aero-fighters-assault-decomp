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

M2C_UNK clearObjSpriteSlots(void *);                      /* extern */
M2C_UNK freeObjDobj();                            /* extern */
void *getActiveVehicle(s32);                           /* extern */

/* Releases a part: frees its dobj, clears its sprite slots and the active flag of each of 10 records, then asks the active vehicle's vtable to detach it. */ void func_8028ECA4(void *part) {
    s32 scanned;
    u8 *vehicle;
    void *vtbl;
    u8 *rec;

    if (M2C_FIELD(part, u8 *, 0xC4) != 0) {
        freeObjDobj();
    }
    if (M2C_FIELD(part, u8 *, 0x10) != 0) {
        clearObjSpriteSlots(part);
    }
    scanned = 0;
    rec = part;
    do {
        scanned += 0x3A;
        if (M2C_FIELD(rec, u8 *, 0x1DB) != 0) {
            M2C_FIELD(rec, u8 *, 0x1DB) = 0U;
        }
        rec += 0x3A;
    } while (scanned != 0x15C);
    vehicle = getActiveVehicle(M2C_FIELD(part, s32 *, 0));
    vtbl = M2C_FIELD(vehicle, M2C_UNK **, 0x6C);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, s32), 0x3C)(M2C_FIELD(vtbl, s16 *, 0x38) + vehicle, M2C_FIELD(part, s32 *, 0));
}

