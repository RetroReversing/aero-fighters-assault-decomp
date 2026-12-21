#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct UnkVT {
    u8 pad0[0x38];
    s16 unk38;
    u8 pad3A[2];
    f32 (*unk3C)(u8 *);
    s16 unk40;
    u8 pad42[2];
    f32 (*unk44)(u8 *);
    s16 unk48;
    u8 pad4A[2];
    f32 (*unk4C)(u8 *);
} UnkVT;

typedef struct Unk1A0 {
    u8 pad0[0x60];
    s16 unk60;
    u8 pad62[2];
    void (*unk64)(u8 *, void *);
} Unk1A0;

extern u8 sWarningPlayed;
extern f32 sPulseTimer;
extern s32 gVehicleManager;
extern f32 D_8033EA40;
extern f32 sWarnDistance;
extern f32 sWarnRate;
extern void setVehicleWarningSound(void *, s32);
extern void setVehicleSecondWarningSound(void *, s32);
extern void updateVehicleEmitters(void *, void *);
extern void applyAnimLine(s32, s32, f32);
extern void animQueueBegin(s32);
extern void queueAnimClip(void *, s32, f32, f32);
extern void animQueueEnd(s32);

/* Per-frame vehicle update: refreshes the three sub-part angles, pulses the warning timer, and plays the warning sound and flashes the warning state when the target is close. */ void func_80288208(u8 *vehicle, f32 dist, f32 dt) {
    u8 tmpMtx[0x40];
    Unk1A0 *motionDef;
    s32 canWarn;

    *(f32 *)(vehicle + 0xAC) = (*(UnkVT **)(vehicle + 0x27C))->unk3C(vehicle + (*(UnkVT **)(vehicle + 0x27C))->unk38 + 0x1A4);
    *(f32 *)(vehicle + 0xB4) = (*(UnkVT **)(vehicle + 0x27C))->unk4C(vehicle + (*(UnkVT **)(vehicle + 0x27C))->unk48 + 0x1A4);
    *(f32 *)(vehicle + 0xB0) = (*(UnkVT **)(vehicle + 0x27C))->unk44(vehicle + (*(UnkVT **)(vehicle + 0x27C))->unk40 + 0x1A4);

    if (2.0f == *(f32 *)(vehicle + 0x4C)) {
        sPulseTimer = 0.0f;
        *(f32 *)(vehicle + 0x4C) = D_8033EA40;
    } else if (*(f32 *)(vehicle + 0x4C) < 2.0f) {
        sPulseTimer += dt;
        if (sPulseTimer > 7.0f) {
            *(f32 *)(vehicle + 0x4C) = 1.0f;
        }
    }

    canWarn = !(*(u8 *)(vehicle + 0x366) != 0);
    if (canWarn && sWarnDistance < dist && *(s16 *)(vehicle + 0x364) != 1 && sWarningPlayed == 0) {
        animQueueBegin(gVehicleManager + 0x8F4);
        queueAnimClip(gVehicleManager + 0x8F4, 0x85, 0.05f, 1.0f);
        queueAnimClip(gVehicleManager + 0x8F4, 0x84, 0.05f, 1.0f);
        animQueueEnd(gVehicleManager + 0x8F4);
        sWarningPlayed = 1;
        canWarn = !(*(u8 *)(vehicle + 0x366) != 0);
    }
    if (canWarn && dist > 600.0f && *(s16 *)(vehicle + 0x364) != 1) {
        *(s16 *)(vehicle + 0x364) = 1;
        *(f32 *)(vehicle + 0x368) = 0.0f;
    }

    if (*(s16 *)(vehicle + 0x364) == 1) {
        *(f32 *)(vehicle + 0x368) += sWarnRate * dt;
        if (*(f32 *)(vehicle + 0x368) >= 1.0f) {
            *(s16 *)(vehicle + 0x364) = 0;
            *(u8 *)(vehicle + 0x366) = 1;
            setVehicleSecondWarningSound(vehicle, 0);
            setVehicleWarningSound(vehicle, 0);
        } else {
            applyAnimLine(*(s32 *)(vehicle + 4), 0x4A, *(f32 *)(vehicle + 0x368));
            setVehicleWarningSound(vehicle, 1);
        }
    }

    motionDef = *(Unk1A0 **)(vehicle + 0x1A0);
    motionDef->unk64(vehicle + motionDef->unk60, tmpMtx);
    updateVehicleEmitters(vehicle, tmpMtx);
}

