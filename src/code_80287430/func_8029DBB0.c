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

void mtxCopy(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
f32 getTargetRange(void *); /* matched callee */
void updateTargetLink(void *); /* matched callee */
f32 getVehicleHeading(void *); /* matched callee */
void vehicleGetPosition(void *, s32, s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void *getObjectSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
extern s32 gSlotBase;
extern f32 kReticleInvRange;
extern f32 kReticleFadeStart;

/* Updates the lock-on reticle for the slot-1 target: fades its alpha with range, aims it at the target, and returns 0 when the actor state at +0x68 is -1. */ s32 func_8029DBB0(u8 *actor, M2C_UNK arg1, M2C_UNK arg2) {
    f32 unusedF0;
    void *target;
    f32 pos[4];
    f32 mtx[12];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 padC[2];
    f32 alpha;
    f32 value;
    f32 fade;
    void *slot;

    slot = getObjectSlot(gSlotBase, 1);
    target = slot;
    updateTargetLink(slot);
    vehicleGetPosition(target, (s32) &posX, (s32) &posY, (s32) &posZ);
    value = getTargetRange(M2C_FIELD(target, M2C_UNK **, 0xC));
    if ((value < 60.0f) && (value > 0.0f)) {
        float falloff;
        falloff = 1.0f - (value * kReticleInvRange);
        fade = falloff;
        if (kReticleFadeStart < fade) {
            fade = 1.0f;
        }
        alpha = fade;
        math_mtx4Identity(&mtx);
        value = getVehicleHeading(target);
        mtxRotateAxis(&mtx, value, 0x7A);
        pos[0] = posX;
        pos[1] = posY;
        pos[2] = posZ;
        mtxTranslateBy(&mtx, 0.0f, -15.0f, 0.0f);
        mtxCopy(actor + 4, &mtx);
        M2C_FIELD(actor, s8 *, 0xAC) = 1;
    } else {
        alpha = 0.0f;
    }
    M2C_FIELD(actor, s16 *, 0x7C) = (s16) (s32) (alpha * 255.0f);
    if (M2C_FIELD(actor, s16 *, 0x68) == -1) {
        return 0;
    }
    return 1;
}

