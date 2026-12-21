#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void func_802C47B8(void *);
void math_mtx4Identity(f32 *);
void setActorColors(void *, f32, f32, f32, f32, f32, f32);
void stepObjBehaviour(void *, f32);
void *spawnPooledShot(s32, void *, f32, f32, f32, f32, f32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
void computeAimAngles(void *, s32, f32 *, f32 *, f32);
void getActorWorldMatrix(void *, void *);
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

/* Finds targets in range and, if any, fires a pair of projectiles from the actor's aim matrix (one straight, one offset 4 units back), then sets the actor's cooldown to arg1. */ void func_802C4200(void *actor, f32 cooldown) {
    s32 targetIds[2];
    f32 targetYaw[2];
    f32 targetPitch[2];
    s32 targetCount;
    Mtx sp4C;
    void *shot;
    f32 sp3C[3];

    targetCount = findAimTargets(
        ((__repair_record_arg0 *)actor)->field_0,
        actor,
        targetIds,
        targetYaw,
        targetPitch,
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
        computeAimAngles(actor, targetIds[0], targetYaw, targetPitch, 600.0f);
        func_802C47B8(actor);
        mtxRotateAxis(&sp4C, targetYaw[0] + ((__repair_record_arg0 *)actor)->field_104, 0x7A);
        mtxRotateAxis(&sp4C, targetPitch[0] + ((__repair_record_arg0 *)actor)->field_108, 0x78);
        mtxTranslateBy(&sp4C, 2.0f, 0.0f, 0.0f);
        shot = spawnPooledShot(((__repair_record_arg0 *)actor)->field_0, &sp4C, 0.0f, 600.0f, 3.0f, 100.0f, 5.0f, ((__repair_record_arg0 *)actor)->field_8C, 0x11);
        if (shot != NULL) {
            stepObjBehaviour(shot, 10.0f);
            setActorColors(shot, 1.0f, 1.0f, 1.0f, 0.5f, 0.1f, 0.1f);
            mtxTranslateBy(&sp4C, -4.0f, 0.0f, 0.0f);
            shot = spawnPooledShot(((__repair_record_arg0 *)actor)->field_0, &sp4C, 0.0f, 600.0f, 3.0f, 100.0f, 5.0f, ((__repair_record_arg0 *)actor)->field_8C, 0x11);
            if (shot != NULL) {
                stepObjBehaviour(shot, 10.0f);
                setActorColors(shot, 1.0f, 1.0f, 1.0f, 0.5f, 0.1f, 0.1f);
            }
        }
        ((__repair_record_arg0 *)actor)->field_F4 = cooldown;
    }
}

