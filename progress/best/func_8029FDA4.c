void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void setObjActiveFlag(void *, unsigned char);
void setObjEffectFlag(void *, unsigned short);
void captureObjMatrix(s8 *);
void setObjDoubledVec(void *, f32, f32, f32);
s32 spawnEffectObj(u8 *,  s32, s32);
void updateEmitterMtx(s32, void *, s32);
s32 isSlotStateFour(void);
f32 randomUnitFloat();
s32 sweepSpanProbes(void *);
f32 getStageMaxValue(u8 *, s32, s32);
s32 updateObjSoundEmitter(void *, s32);
s32 updateActorShadow(void *, s32, void *);
extern u8 sGameMode;
extern u8 *sGameState;
extern f32 D_80340778;
extern f32 D_8034077C;

typedef struct {
    char pad0[0x58];
    f32 m58;
    f32 m5C;
    char pad60[0x50];
    s32 mB0;
    s32 mB4;
    f32 mB8;
    char padBC[0x244];
    f32 m300;
    f32 m304;
    char pad308[0x4];
    s32 m30C;
} Rec_func_8029FDA4_arg0;
typedef struct {
    char pad0[0x17C];
    f32 m17C;
} Rec_func_8029FDA4_var_v1;
typedef struct {
    char pad0[0xC0];
    s32 mC0;
    char padC4[0xBC];
    f32 m180;
    char pad184[0x5C];
    f32 m1E0;
    char pad1E4[0x5C];
    f32 m240;
    char pad244[0x5C];
    f32 m2A0;
} Rec_func_8029FDA4_var_s0;

u8 func_8029FDA4(u8 *arg0_in, f32 arg1_in, f32 arg2) {
  u8 spE7;
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
  f32 arg1;
    s16 loop_literal0;
    u8 * arg0;
    s32 spA0[8];
    s32 sp7C;
s32 __repair_phase_sp7C;
    void *sp6C;
    void *sp68;
    f32 temp_fs0;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 var_fv0;
    s32 temp_a0_2;
    s32 temp_v0;
    
    
    
    void *temp_a0;
    u8 *var_s0;
    u8 *var_v1;
  arg1 = arg1_in;
  arg0 = arg0_in;

    spE7 = 1;
    temp_a0 = arg0 + 0x80;
    sp6C = temp_a0;
    mtxTranslateBy(temp_a0, 0.0f, (((Rec_func_8029FDA4_arg0 *) arg0)->m300) * arg2, 0.0f);
    if ((((Rec_func_8029FDA4_arg0 *) arg0)->m58) < (((Rec_func_8029FDA4_arg0 *) arg0)->m5C)) {
        updateObjSoundEmitter(arg0, 0);
        updateActorShadow(arg0, 0, sp6C);
        spE7 = 0;
    }
    temp_v0 = 0;
    var_v1 = arg0;
    if ((((Rec_func_8029FDA4_arg0 *) arg0)->m30C) == 0) {
        loop_literal0 = 0x18;
    do {
            sp7C = temp_v0;
            sp68 = var_v1;
            do { temp_v0 += 1; } while (0);
            var_v1 += 4;
            do { do { (((Rec_func_8029FDA4_var_v1 *) var_v1)->m17C) = (f32) ((randomUnitFloat() * 0.5f) + arg1); } while (0); } while (0);
        } while (temp_v0 != loop_literal0);
        (((Rec_func_8029FDA4_arg0 *) arg0)->m30C) = 1;
    }
    __repair_phase_sp7C = 0;
    var_s0 = arg0;
    do {
        mtxCopy(spA0, sp6C);
        sp7C = __repair_phase_sp7C;
        (((Rec_func_8029FDA4_arg0 *) arg0)->m304) = (f32) ((__repair_pin_0 = 20.0f) + ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) * 200.0f));
        if ((__repair_phase_sp7C >= 4) && (__repair_phase_sp7C < 8)) {
            sp7C = __repair_phase_sp7C - 4;
        } else if ((__repair_phase_sp7C >= 8) && (__repair_phase_sp7C < 0xC)) {
            sp7C = __repair_phase_sp7C - 8;
        } else if (__repair_phase_sp7C >= 0xC) {
            sp7C = __repair_phase_sp7C - 0xC;
        }
        var_fv0 = ((((f32) sp7C + 1.0f) * 0.125f) - 0.0625f) * (((Rec_func_8029FDA4_arg0 *) arg0)->m304);
        if (__repair_phase_sp7C >= 8) {
            var_fv0 = -var_fv0;
        }
        mtxTranslateBy(spA0, var_fv0 + (((Rec_func_8029FDA4_var_s0 *) var_s0)->m1E0), (((Rec_func_8029FDA4_var_s0 *) var_s0)->m240), (((Rec_func_8029FDA4_var_s0 *) var_s0)->m2A0));
        if ((isSlotStateFour() == 0) && (sGameMode != 7)) {
            temp_fv0 = getStageMaxValue(sGameState, (((Rec_func_8029FDA4_arg0 *) arg0)->mB0), (((Rec_func_8029FDA4_arg0 *) arg0)->mB4));
            temp_fs0 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            if (((((Rec_func_8029FDA4_arg0 *) arg0)->mB8) - temp_fv0) <= ((__repair_pin_1 = 10.0f) + ((__repair_pin_2 = 5.0f) * temp_fs0))) {
                (((Rec_func_8029FDA4_arg0 *) arg0)->mB8) = (f32) (temp_fv0 + (__repair_pin_1 = 10.0f) + ((__repair_pin_1 = 10.0f) * temp_fs0));
            }
        }
        temp_fs1 = (randomUnitFloat() * (30.0f + ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) * 60.0f))) + (__repair_pin_0 = 20.0f);
        if ((((Rec_func_8029FDA4_var_s0 *) var_s0)->m180) < arg1) {
            temp_fs2 = (randomUnitFloat() * D_80340778) + D_8034077C;
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m180) = (f32) (arg1 + temp_fs2);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m1E0) = (f32) ((randomUnitFloat() * ((f32)((((Rec_func_8029FDA4_arg0 *) arg0)->m5C))) * (__repair_pin_1 = 10.0f)) - (((f32)((((Rec_func_8029FDA4_arg0 *) arg0)->m5C))) * (__repair_pin_2 = 5.0f)));
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m240) = (f32) ((randomUnitFloat() * ((f32)((((Rec_func_8029FDA4_arg0 *) arg0)->m5C))) * (__repair_pin_1 = 10.0f)) - (((f32)((((Rec_func_8029FDA4_arg0 *) arg0)->m5C))) * (__repair_pin_2 = 5.0f)));
            temp_fs0_4 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m2A0) = (f32) ((randomUnitFloat() * temp_fs0_4 * (__repair_pin_1 = 10.0f)) - (temp_fs0_4 * (__repair_pin_2 = 5.0f)));
            do { temp_v0 = spawnEffectObj(sGameState,  (s32) spA0, 3); } while (0);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0) = temp_v0;
            if (temp_v0 != 0) {
                setObjActiveFlag((void *) temp_v0, 1U);
                setObjEffectFlag((void *) (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0), 1U);
                setObjDoubledVec((void *) (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0), temp_fs1, temp_fs1, temp_fs1 * 0.75f);
            }
        }
        if (((((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0)) != 0) {
            captureObjMatrix((s8 *) ((((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0)));
        }
        __repair_phase_sp7C += 1;
        var_s0 += 4;
    } while (__repair_phase_sp7C != 0x18);
    (((Rec_func_8029FDA4_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) + arg2);
    updateEmitterMtx((s32) (sGameState + 0x8F4), arg0 + 0x64, (s32) sp6C);
    temp_v0 = sweepSpanProbes(arg0);
    if (temp_v0 != 0) {
        updateActorShadow(arg0, temp_v0, sp6C);
    }
    return spE7;
}
