#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void *spawnPooledProjectile(s32, void *, s32, s32, f32, f32, s32, s32, s32);
void func_802C47B8(void *);
void setColorChannels(void *, f32, f32, f32, f32, f32, f32);
void setEffectAlpha(void *, f32);
void math_mtx4Identity(f32 *);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 getActorWorldMatrix(void *, void *);
void mtxRotateAxis(void *, f32, s32);

typedef struct {
    int field_0;
    unsigned char pad_4[136];
    int field_8C;
    unsigned char pad_90[100];
    float field_F4;
    unsigned char pad_F8[12];
    float field_104;
    float field_108;
    unsigned char pad_10C[72];
    float field_154;
    unsigned char pad_158[4];
    float field_15C;
    float field_160;
    float field_164;
} __repair_record_arg0;

/* For a damaged vehicle with a live part, places two smoke effects on either side of its rear mount using its transform, then resets the smoke timer to smokeTime. */ void func_802C3978(void *vehicle, f32 smokeTime) {
    s32 spB0[2];
    f32 spA8[2];
    f32 spA0[2];
    s32 partCount;
    Mtx sp5C;
    void *effectObj;
    f32 saveX;
    f32 sp4C[2];

    partCount = findAimTargets(
        ((__repair_record_arg0 *)vehicle)->field_0,
        vehicle,
        spB0,
        spA8,
        spA0,
        2,
        ((__repair_record_arg0 *)vehicle)->field_154,
        ((__repair_record_arg0 *)vehicle)->field_15C,
        ((__repair_record_arg0 *)vehicle)->field_160,
        ((__repair_record_arg0 *)vehicle)->field_164
    );
    if (partCount > 0) {
        getActorWorldMatrix(vehicle, &sp5C);
        mtxTranslateBy(&sp5C, 0.0f, 7.0f, 3.0f);
        sp4C[1] = sp5C[3][1];
        sp4C[0] = sp5C[3][2];
        saveX = sp5C[3][0];
        math_mtx4Identity((f32 *)&sp5C);
        sp5C[3][0] = saveX;
        sp5C[3][1] = sp4C[1];
        sp5C[3][2] = sp4C[0];
        func_802C47B8(vehicle);
        mtxRotateAxis(&sp5C, spA8[0] + ((__repair_record_arg0 *)vehicle)->field_104, 0x7A);
        mtxRotateAxis(&sp5C, spA0[0] + ((__repair_record_arg0 *)vehicle)->field_108, 0x78);
        effectObj = spawnPooledProjectile(
            ((__repair_record_arg0 *)vehicle)->field_0,
            &sp5C,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)vehicle)->field_8C,
            0x10,
            1
        );
        if (effectObj != NULL) {
            setColorChannels(effectObj, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            setEffectAlpha(effectObj, 0.33f);
        }
        mtxTranslateBy(&sp5C, 0.0f, 7.0f, -3.0f);
        effectObj = spawnPooledProjectile(
            ((__repair_record_arg0 *)vehicle)->field_0,
            &sp5C,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)vehicle)->field_8C,
            0x10,
            1
        );
        if (effectObj != NULL) {
            setColorChannels(effectObj, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            setEffectAlpha(effectObj, 0.33f);
        }
        ((__repair_record_arg0 *)vehicle)->field_F4 = smokeTime;
    }
}

