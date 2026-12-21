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

f32 randomFloat(void);                          /* extern */
s32 getObjectSlot(s32, M2C_UNK);                    /* extern */
s32 actorDispatchMode(void *, f32, s32, void *);        /* extern */
s32 getVehicleState(s32);                             /* extern */
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern s32 gVehicleManager;
extern f32 gFireChanceScale;
extern f32 gFireChanceBias;

typedef struct { unsigned char pad[52]; int value; } __repair_field_34;
/* Updates a sub-object's fire chance from its mode; on a random roll past its cooldown it requests a fire dispatch. */ void func_802E6E88(u8 *subObj, f32 now, s32 dispatchMode) {
    s32 mode;

    if (M2C_FIELD(subObj, u8 *, 8) != 0) {
        mode = M2C_FIELD(subObj, s32 *, 0x14);
        if (mode == 2) {
            M2C_FIELD(subObj, f32 *, 0x38) = (f32) ((gFireBaseChanceMode2 * 0.5f) + ((f32) ((__repair_field_34 *)subObj)->value * 0.25f));
        } else if (mode == 1) {
            do { do { M2C_FIELD(subObj, f32 *, 0x38) = (f32) ((gFireBaseChanceMode1 * 0.5f) + ((f32) ((__repair_field_34 *)subObj)->value * 0.25f)); } while (0); } while (0);
        }
        do { do { M2C_FIELD(subObj, f32 *, 0x3C) = (f32) ((M2C_FIELD(subObj, f32 *, 0x38) * gFireChanceScale) + gFireChanceBias); } while (0); } while (0);
        if ((M2C_FIELD(subObj, s32 *, 0xF4) != 0) && ((M2C_FIELD(subObj, f32 *, 0x768) + 3.0f) < now)) {
            if ((randomFloat() < M2C_FIELD(subObj, f32 *, 0x38)) && (getVehicleState(getObjectSlot(gVehicleManager, 1)) == M2C_FIELD(subObj, s32 *, 0x18)) && (actorDispatchMode(subObj + 0xEDC, now, dispatchMode, subObj) != 0)) {
                M2C_FIELD(subObj, s8 *, 0xF9) = 1;
            }
            M2C_FIELD(subObj, f32 *, 0x768) = now;
        }
    }
}

