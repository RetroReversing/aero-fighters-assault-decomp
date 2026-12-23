/* test 11: t7 with limit inside block (or below sp54) instead of diff */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 absFloat(f32);
s32 getObjField70F4(void *);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void updateEmitterMtx(s32, void *, s32);
s32 isSlotStateFour(void);
M2C_UNK spawnAimedWeaponEffect(void *, s32, M2C_UNK *);
f32 getStageMaxValue(void *, s32, s32);
s32 lockOnTarget(void *, M2C_UNK *, M2C_UNK *, s32, f32, s32, s32);
f32 fastSin(f32);
M2C_UNK updateObjSoundEmitter(void *, M2C_UNK);
M2C_UNK updateActorShadow(void *, s32, M2C_UNK *);
extern u8 sGameMode;
extern u8 *sGameState;

typedef struct { unsigned char pad_0[60]; int field_3C; int field_40; float field_44; unsigned char pad_48[4]; int field_4C; int field_50; float field_54; float field_58; float field_5C; unsigned char pad_60[204]; signed char field_12C; unsigned char pad_12D[111]; float field_19C; float field_1A0; float field_1A4; } __repair_record_arg0;
u8 func_8029F6E4(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    u8 spB7;
    s32 spB0;
    f32 temp_fv1;
    f32 var_fa1;
    s32 sp68[16];
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    s32 temp_v0;
    s32 var_a0;
    float limit;
    f32 var_ft4;

    spB7 = 1;
    mtxCopy(sp68, ((M2C_UNK *)(arg0 + 0xC)));
    temp_v0 = ((__repair_record_arg0*)arg0)->field_4C;
    if ((temp_v0 == 4) || (temp_v0 == 3)) {
        f32 temp;
        mtxGetPosAndAngles(((M2C_UNK *)(arg0 + 0xC)), &sp64, &sp64, &sp64, &sp60, &sp5C, &sp58);
        ((__repair_record_arg0*)arg0)->field_1A4 = (f32) (((__repair_record_arg0*)arg0)->field_1A4 + (4.0f * arg2));
        sp54 = -fastSin(sp5C) * ((__repair_record_arg0*)arg0)->field_1A4;
        
        temp = fastSin(sp5C + 1.57079637f);
        if (var_fa1) {} if (var_ft4) {} 
        temp = absFloat(temp);
        
        var_ft4 = -temp * ((__repair_record_arg0*)arg0)->field_1A4;
        
        temp_fv1 = ((__repair_record_arg0*)arg0)->field_19C * arg2;
        ((__repair_record_arg0*)arg0)->field_1A0 = temp_fv1;
        var_fa1 = sp54 + temp_fv1;
    } else {
        var_ft4 = 0.0f;
        do { do { var_fa1 = arg2; } while (0); } while (0);
        var_fa1 = ((__repair_record_arg0*)arg0)->field_19C * var_fa1;
    }
        if (var_ft4) {}
    mtxTranslateBy(((M2C_UNK *)(arg0 + 0xC)), 0.0f, var_fa1, var_ft4);
    mtxCopy(arg0 + 0x84, ((M2C_UNK *)(arg0 + 0xC)));
    ((__repair_record_arg0*)arg0)->field_12C = 1;
    updateEmitterMtx((s32) (sGameState + 0x8F4), arg0 + 0x64, (s32) sp68);
    temp_v0 = lockOnTarget(sGameState, sp68, ((M2C_UNK *)(arg0 + 0xC)), ((__repair_record_arg0*)arg0)->field_50, ((__repair_record_arg0*)arg0)->field_54, ((__repair_record_arg0*)arg0)->field_4C, 0);
    spB0 = temp_v0;
    if (temp_v0 != 0) {
        var_a0 = temp_v0 == 5;
        if (var_a0 != 0) {
            var_a0 = isSlotStateFour() != 0;
        }
        if (var_a0 == 0) {
            if (spB0 == 1) {
                spawnAimedWeaponEffect(arg0, 0, sp68);
            } else {
                spawnAimedWeaponEffect(arg0, getObjField70F4(sGameState), sp68);
            }
            spB7 = 0;
            updateObjSoundEmitter(arg0, 0);
            updateActorShadow(arg0, spB0, ((M2C_UNK *)(arg0 + 0xC)));
        }
    }
    if ((isSlotStateFour() == 0) && (sGameMode != 7) && ((limit = ((__repair_record_arg0*)arg0)->field_44 - getStageMaxValue(sGameState, ((__repair_record_arg0*)arg0)->field_3C, ((__repair_record_arg0*)arg0)->field_40)) <= 0.0f)) {
        spawnAimedWeaponEffect(arg0, 0, ((M2C_UNK *)(arg0 + 0xC)));
        updateObjSoundEmitter(arg0, 0);
        spB7 = 0;
        updateActorShadow(arg0, 5, ((M2C_UNK *)(arg0 + 0xC)));
    }
    ((__repair_record_arg0*)arg0)->field_5C = (f32) (((__repair_record_arg0*)arg0)->field_5C + arg2);
    if (((__repair_record_arg0*)arg0)->field_58 < ((__repair_record_arg0*)arg0)->field_5C) {
        spB7 = 0;
        updateObjSoundEmitter(arg0, 0);
        updateActorShadow(arg0, 0, ((M2C_UNK *)(arg0 + 0xC)));
    }
    return spB7;
}
