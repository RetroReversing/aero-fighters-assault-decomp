typedef struct { f32 w[4]; } F32x4;

void mtxTranslateBy(void *, f32, f32, f32);
f32 randomUnitFloat(void);
void refreshObjDobjState(s32, s32);
void setObjFloatC8(s32, f32);
void scaleChildObjIfKind1(s32, f32);
void setObjEffectKind(s32, s32, s32);
void setObjVec4Xyz(s32, f32, f32, f32);
void setObjFloatDC(s32, f32);
void setObjFloatE0(s32, f32);
void setObjVec3(s32, f32, f32, f32);
s32 spawnEffectDobj(s32, void *, f32, f32, f32, f32, s32, s32, s32);
void getActorWorldMatrix(u8 *, void *);
extern F32x4 D_80326A74;
extern F32x4 D_80326A84;
extern f32 D_80341AE0;

/* Spawns a flash effect and four spark effects at the actor's position for a hit, then stores the time of the hit and decrements the actor's counter at 0x18C. */ void actorSpawnHitEffects(u8 *actor, f32 time, f32 unused)
{
    f32 matrix[16];
    s32 flashObj;
    s32 sparkObjs[4];
    F32x4 sparkOffsetZ;
    F32x4 sparkOffsetX;
    s32 i;
    f32 sparkZ;

    sparkOffsetZ = D_80326A74;
    sparkOffsetX = D_80326A84;
    getActorWorldMatrix(actor, matrix);
    mtxTranslateBy(matrix, 0.0f, -18.0f, -0.5f);
    flashObj = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0), 1.0f, 1.0f, 2, *(s32 *)(actor + 0x8C), 0xD, 1);
    if (flashObj != 0) {
        setObjEffectKind(flashObj, 0x1A7, 0);
        scaleChildObjIfKind1(flashObj, 0.0f);
        setObjFloatC8(flashObj, 7.0f);
    }
    sparkZ = D_80341AE0;
    goto L0;
L0:
    goto L1;
L1:
    goto L2;
L2:
    for (i = 0; i < 4; i++) {
        sparkObjs[i] = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0) / 2, 1.0f, 600.0f, randomUnitFloat() + 20.0f, *(s32 *)(actor + 0x8C), 0xE, 2);
        if (sparkObjs[i] != 0) {
            refreshObjDobjState(sparkObjs[i], 0x63);
            setObjVec4Xyz(sparkObjs[i], sparkOffsetX.w[i] * 2, 0.0f, sparkOffsetZ.w[i]);
            setObjFloatDC(sparkObjs[i], 5.0f);
            setObjFloatE0(sparkObjs[i], 5.0f);
            setObjVec3(sparkObjs[i], 0.0f, 0.0f, sparkZ);
        }
    }
    *(f32 *)(actor + 0xF4) = time;
    *(s32 *)(actor + 0x18C) -= 1;
}
