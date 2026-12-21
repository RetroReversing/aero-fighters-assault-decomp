#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

/* Updates the twin muzzle flash of a gun actor: when a target is in range (count > 0), positions the flash matrix from the two gun offsets, spawns a white and a yellow flash effect, and stores intensity at +0xF4. */ void func_802C3744(void *arg0, f32 arg1) {
    s32 spA8[2];
    f32 spA0[2];
    f32 sp98[2];
    s32 count;
    Mtx sp54;
    void *fx;
    f32 tx;
    f32 ty;
    f32 tz;

    count = findAimTargets(
        ((__repair_record_arg0 *)arg0)->field_0,
        arg0,
        spA8,
        spA0,
        sp98,
        2,
        ((__repair_record_arg0 *)arg0)->field_154,
        ((__repair_record_arg0 *)arg0)->field_15C,
        ((__repair_record_arg0 *)arg0)->field_160,
        ((__repair_record_arg0 *)arg0)->field_164
    );
    if (count > 0) {
        getActorWorldMatrix(arg0, &sp54);
        mtxTranslateBy(&sp54, -2.0f, 7.0f, 5.0f);
        tx = sp54[3][0];
        ty = sp54[3][1];
        tz = sp54[3][2];
        math_mtx4Identity((f32 *)&sp54);
        sp54[3][0] = tx;
        sp54[3][1] = ty;
        sp54[3][2] = tz;
        func_802C47B8(arg0);
        mtxRotateAxis(&sp54, spA0[0] + ((__repair_record_arg0 *)arg0)->field_104, 0x7A);
        mtxRotateAxis(&sp54, sp98[0] + ((__repair_record_arg0 *)arg0)->field_108, 0x78);
        fx = spawnPooledProjectile(
            ((__repair_record_arg0 *)arg0)->field_0,
            &sp54,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)arg0)->field_8C,
            0x10,
            1
        );
        if (fx != NULL) {
            setColorChannels(fx, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, 0.0f);
            setEffectAlpha(fx, 0.33f);
        }
        mtxTranslateBy(&sp54, 4.0f, 0.0f, 0.0f);
        fx = spawnPooledProjectile(
            ((__repair_record_arg0 *)arg0)->field_0,
            &sp54,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)arg0)->field_8C,
            0x10,
            1
        );
        if (fx != NULL) {
            setColorChannels(fx, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            setEffectAlpha(fx, 0.33f);
        }
        ((__repair_record_arg0 *)arg0)->field_F4 = arg1;
    }
}

