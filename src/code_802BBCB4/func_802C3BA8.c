#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];

void math_mtx4Identity(f32 *);
void *spawnPooledProjectile(s32, void *, s32, s32, f32, f32, s32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
void func_802C47B8(void *);
void getActorWorldMatrix(void *, void *);
void mtxRotateAxis(void *, f32, s32);
void setColorChannels(void *, f32, f32, f32, f32, f32, f32);
void setEffectAlpha(void *, s32);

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

/* When the actor has targets in range, spawns a tracking effect aimed along the target angles, colours it, and stores timer in the actor's field at 0xF4. */ void func_802C3BA8(void *actor, f32 timer) {
    s32 spA0[2];
    f32 sp98[2];
    f32 sp90[2];
    s32 targetCount;
    Mtx sp4C;
    void *effect;
    f32 sp3C[3];

    targetCount = findAimTargets(
        ((__repair_record_arg0 *)actor)->field_0,
        actor,
        spA0,
        sp98,
        sp90,
        2,
        ((__repair_record_arg0 *)actor)->field_154,
        ((__repair_record_arg0 *)actor)->field_15C,
        ((__repair_record_arg0 *)actor)->field_160,
        ((__repair_record_arg0 *)actor)->field_164
    );
    if (targetCount > 0) {
        getActorWorldMatrix(actor, &sp4C);
        sp3C[2] = sp4C[3][0];
        sp3C[1] = sp4C[3][1];
        sp3C[0] = sp4C[3][2];
        math_mtx4Identity((f32 *)&sp4C);
        sp4C[3][0] = sp3C[2];
        sp4C[3][1] = sp3C[1];
        sp4C[3][2] = sp3C[0];
        func_802C47B8(actor);
        mtxRotateAxis(&sp4C, sp98[0] + ((__repair_record_arg0 *)actor)->field_104, 0x7A);
        mtxRotateAxis(&sp4C, sp90[0] + ((__repair_record_arg0 *)actor)->field_108, 0x78);
        effect = spawnPooledProjectile(
            ((__repair_record_arg0 *)actor)->field_0,
            &sp4C,
            0x447A0000,
            0x40400000,
            100.0f,
            1.0f,
            ((__repair_record_arg0 *)actor)->field_8C,
            0x1A,
            1
        );
        if (effect != NULL) {
            setColorChannels(effect, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, 0.0f);
            setEffectAlpha(effect, 0x3EE66666);
        }
        ((__repair_record_arg0 *)actor)->field_F4 = timer;
    }
}

