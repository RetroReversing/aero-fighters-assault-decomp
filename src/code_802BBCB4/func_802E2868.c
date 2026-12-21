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

f32 func_802D2554(void *); /* matched callee */
f32 func_802D25D8(void *); /* matched callee */
f32 getSubObjectF32(void *); /* matched callee */
f32 updateTargetLink(void *); /* matched callee */
s32 getVehicleObj(void *); /* matched callee */
f32 randomFloat();                                /* extern */
f32 angleDelta(f32, f32);                        /* extern */
f32 calcTargetAspect(void *, void *);                  /* extern */
f32 actorDistanceToObject(void *, void *);         /* extern */
f32 getTargetBearing(void *, void *);                  /* extern */
f32 getVehicleElevation(void *, void *);                  /* extern */
f32 getApproxActorDistance(void *, void *);                  /* extern */
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern f32 D_80343D98;
extern f32 D_80343D9C;
extern f32 D_80343DA0;
extern f32 D_80343DA4;
extern f32 D_80343DA8;
extern f32 D_80343DAC;
extern f32 D_80343DB0;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x14];
    s32 m2C;
    char pad30[0x8];
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x44];
    f32 m88;
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    f32 mA0;
    char padA4[0xC];
    f32 mB0;
    f32 mB4;
    char padB8[0x20];
    void *mD8;
    char padDC[0x30];
    f32 m10C;
    f32 m110;
    f32 m114;
    f32 m118;
    char pad11C[0x180];
    s32 m29C;
    char pad2A0[0x32C];
    f32 m5CC;
    char pad5D0[0x364];
    s8 m934;
    char pad935[0x3];
    f32 m938;
} Rec_func_802E2868_arg0;

/* Steers an enemy toward its target each frame, sets its speed from distance, and when lined up close enough switches it to attack state 7. */ void func_802E2868(void *enemy, f32 now, f32 dt) {
    f32 targetDist;
    f32 targetAngle;
    f32 pitchInput;
    f32 speedCap;
    f32 turnStep;
    f32 __repair_sp24_1;
    f32 stepNorm;
    f32 negPitch;
    f32 lockRatio;
    f32 speedNorm;
    f32 unusedF0;
    f32 angleDiff;
    f32 yawRate;
    f32 absYawRate;
    s32 aiMode;

    aiMode = (((Rec_func_802E2868_arg0 *) enemy)->m14);
    if (aiMode == 2) {
        (((Rec_func_802E2868_arg0 *) enemy)->m38) = (f32) ((gFireBaseChanceMode2 * 0.5f) + ((f32) (((Rec_func_802E2868_arg0 *) enemy)->m2C) * 0.25f));
    } else if (aiMode == 1) {
        (((Rec_func_802E2868_arg0 *) enemy)->m38) = (f32) ((gFireBaseChanceMode1 * 0.5f) + ((f32) (((Rec_func_802E2868_arg0 *) enemy)->m2C) * 0.25f));
    }
    (((Rec_func_802E2868_arg0 *) enemy)->m3C) = (f32) (((((Rec_func_802E2868_arg0 *) enemy)->m38) * D_80343D98) + D_80343D9C);
    targetDist = getApproxActorDistance(enemy, (((Rec_func_802E2868_arg0 *) enemy)->mD8));
    targetAngle = getTargetBearing(enemy, (((Rec_func_802E2868_arg0 *) enemy)->mD8));
    (((Rec_func_802E2868_arg0 *) enemy)->m118) = targetDist;
    (((Rec_func_802E2868_arg0 *) enemy)->m10C) = angleDelta((((Rec_func_802E2868_arg0 *) enemy)->mB0), targetAngle);
    (((Rec_func_802E2868_arg0 *) enemy)->m40) = 1;
    negPitch = -getVehicleElevation(enemy, (((Rec_func_802E2868_arg0 *) enemy)->mD8));
    pitchInput = negPitch;
    (((Rec_func_802E2868_arg0 *) enemy)->m114) = angleDelta((((Rec_func_802E2868_arg0 *) enemy)->mB4), negPitch);
    (((Rec_func_802E2868_arg0 *) enemy)->mA0) = pitchInput;
    if (pitchInput > 1.0f) {
        (((Rec_func_802E2868_arg0 *) enemy)->mA0) = 1.0f;
    } else if ((((Rec_func_802E2868_arg0 *) enemy)->mA0) < -1.0f) {
        (((Rec_func_802E2868_arg0 *) enemy)->mA0) = -1.0f;
    }
    turnStep = (angleDelta((((Rec_func_802E2868_arg0 *) enemy)->m110), targetAngle) * dt) + ((((Rec_func_802E2868_arg0 *) enemy)->m10C) * 5.0f);
    speedNorm = func_802D25D8((((Rec_func_802E2868_arg0 *) enemy)->mC));
    (((Rec_func_802E2868_arg0 *) enemy)->m110) = targetAngle;
    stepNorm = -turnStep / speedNorm;
    (((Rec_func_802E2868_arg0 *) enemy)->m9C) = stepNorm;
    if (stepNorm > 1.0f) {
        (((Rec_func_802E2868_arg0 *) enemy)->m9C) = 1.0f;
    } else if ((((Rec_func_802E2868_arg0 *) enemy)->m9C) < -1.0f) {
        (((Rec_func_802E2868_arg0 *) enemy)->m9C) = -1.0f;
    }
    if (actorDistanceToObject(enemy, (((Rec_func_802E2868_arg0 *) enemy)->mD8)) < D_80343DA0) {
        if (targetDist < 400.0f) {
            (((Rec_func_802E2868_arg0 *) enemy)->m98) = (f32) ((((Rec_func_802E2868_arg0 *) enemy)->m88) + ((1.0f - (((Rec_func_802E2868_arg0 *) enemy)->m38)) * 100.0f));
        } else if (targetDist < 500.0f) {
            (((Rec_func_802E2868_arg0 *) enemy)->m98) = (f32) (updateTargetLink((((Rec_func_802E2868_arg0 *) enemy)->mD8)) + ((1.0f - (((Rec_func_802E2868_arg0 *) enemy)->m38)) * 100.0f));
        } else {
            (((Rec_func_802E2868_arg0 *) enemy)->m98) = (f32) (updateTargetLink((((Rec_func_802E2868_arg0 *) enemy)->mD8)) + (D_80343DA4 * targetDist) + ((1.0f - (((Rec_func_802E2868_arg0 *) enemy)->m38)) * 100.0f));
        }
    } else if (targetDist < 300.0f) {
        (((Rec_func_802E2868_arg0 *) enemy)->m98) = (f32) ((((Rec_func_802E2868_arg0 *) enemy)->m88) + ((1.0f - (((Rec_func_802E2868_arg0 *) enemy)->m38)) * 100.0f));
    } else {
        (((Rec_func_802E2868_arg0 *) enemy)->m98) = func_802D2554((((Rec_func_802E2868_arg0 *) enemy)->mC));
    }
    speedCap = (((Rec_func_802E2868_arg0 *) enemy)->m8C);
    if (speedCap < (((Rec_func_802E2868_arg0 *) enemy)->m98)) {
        (((Rec_func_802E2868_arg0 *) enemy)->m98) = speedCap;
    }
    if ((((Rec_func_802E2868_arg0 *) enemy)->m938) < now) {
        (((Rec_func_802E2868_arg0 *) enemy)->m938) = (f32) (now + 3.0f);
        lockRatio = ((((Rec_func_802E2868_arg0 *) enemy)->m8C) / (getSubObjectF32(getVehicleObj((((Rec_func_802E2868_arg0 *) enemy)->mD8))) * D_80343DA8)) - 1.0f;
        if (lockRatio < 0.0f) {
            lockRatio = 0.0f;
        }
        __repair_sp24_1 = lockRatio;
        if (randomFloat() < (lockRatio * (((Rec_func_802E2868_arg0 *) enemy)->m38))) {
            angleDiff = calcTargetAspect(enemy, (((Rec_func_802E2868_arg0 *) enemy)->mD8));
            yawRate = (((Rec_func_802E2868_arg0 *) enemy)->m10C);
            if (yawRate > 0.0f) {
                absYawRate = yawRate;
            } else {
                absYawRate = -yawRate;
            }
            if ((D_80343DAC < absYawRate) && (angleDiff < D_80343DB0) && (targetDist < 600.0f)) {
                (((Rec_func_802E2868_arg0 *) enemy)->m29C) = 7;
                (((Rec_func_802E2868_arg0 *) enemy)->m934) = 1;
                (((Rec_func_802E2868_arg0 *) enemy)->m9C) = 0.0f;
                (((Rec_func_802E2868_arg0 *) enemy)->m40) = 0;
                (((Rec_func_802E2868_arg0 *) enemy)->m98) = (f32) (((Rec_func_802E2868_arg0 *) enemy)->m8C);
                (((Rec_func_802E2868_arg0 *) enemy)->m5CC) = 1000.0f;
            }
        }
    }
}

