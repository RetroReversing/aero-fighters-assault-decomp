#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxTranslateBy(void *, f32, f32, f32);
void setObjFloatC8(void *, f32);
void scaleChildObjIfKind1(void *, f32);
void *spawnEffectDobj(s32, void *, s32, f32, f32, f32, s32, s32, s32);
s32 getObjWord14(void *);
void setObjEffectKind(void *, s32, s32);
void flagTeamVehicles(s32, s32);
void *getObjectSlot(s32, s32);
void getActorWorldMatrix(void *, f32 *);
extern f32 D_80341AE8;

/* Spawns three effect objects at offsets around the actor, sets their kinds and scale, and marks the actor's two slot objects as active. Stores value in the actor and decrements its counter at 0x18C. */ void spawnActorImpactEffects(void *actor, f32 value, s32 arg2) {
    f32 sp48[16];
    void *effectA;
    void *effectB;
    void *effectC;

    getActorWorldMatrix(actor, sp48);
    mtxTranslateBy(sp48, 0.0f, -18.0f, -0.5f);
    effectA = spawnEffectDobj(M2C_FIELD(actor, s32 *, 0), sp48, M2C_FIELD(actor, s32 *, 0xE0), 1.0f, 1.0f, 2.0f, M2C_FIELD(actor, s32 *, 0x8C), 0xD, 1);
    mtxTranslateBy(sp48, 1.0f, 0.0f, 1.0f);
    effectB = spawnEffectDobj(M2C_FIELD(actor, s32 *, 0), sp48, M2C_FIELD(actor, s32 *, 0xE0), 1.0f, 1.0f, 1.5f, M2C_FIELD(actor, s32 *, 0x8C), 0xD, 1);
    mtxTranslateBy(sp48, -1.5f, 0.0f, -1.5f);
    effectC = spawnEffectDobj(M2C_FIELD(actor, s32 *, 0), sp48, M2C_FIELD(actor, s32 *, 0xE0), 1.0f, 1.0f, D_80341AE8, M2C_FIELD(actor, s32 *, 0x8C), 0xD, 1);
    if ((effectA != NULL) && (effectB != NULL) && (effectC != NULL)) {
        setObjEffectKind(effectA, 0x1A7, 0);
        setObjEffectKind(effectB, 0x1CC, 0);
        setObjEffectKind(effectC, 0x1CC, 0);
        scaleChildObjIfKind1(effectA, 0.0f);
        scaleChildObjIfKind1(effectB, 0.0f);
        scaleChildObjIfKind1(effectC, 0.0f);
        setObjFloatC8(effectA, 7.0f);
        setObjFloatC8(effectB, 3.0f);
        setObjFloatC8(effectC, 4.0f);
    }
    flagTeamVehicles(M2C_FIELD(actor, s32 *, 0), M2C_FIELD(actor, s32 *, 0x8C));
    if ((getObjectSlot(M2C_FIELD(actor, s32 *, 0), 1) != NULL) && (getObjWord14(getObjectSlot(M2C_FIELD(actor, s32 *, 0), 1)) == M2C_FIELD(actor, s32 *, 0x8C))) {
        M2C_FIELD(getObjectSlot(M2C_FIELD(actor, s32 *, 0), 1), s8 *, 0xF9) = 1;
    }
    if ((getObjectSlot(M2C_FIELD(actor, s32 *, 0), 2) != NULL) && (getObjWord14(getObjectSlot(M2C_FIELD(actor, s32 *, 0), 2)) == M2C_FIELD(actor, s32 *, 0x8C))) {
        M2C_FIELD(getObjectSlot(M2C_FIELD(actor, s32 *, 0), 2), s8 *, 0xF9) = 1;
    }
    M2C_FIELD(actor, f32 *, 0xF4) = value;
    M2C_FIELD(actor, s32 *, 0x18C) -= 1;
}
