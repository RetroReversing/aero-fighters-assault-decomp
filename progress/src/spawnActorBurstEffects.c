typedef struct { f32 w[6]; } F32x6;

void mtxTranslateBy(void *, f32, f32, f32);
f32 randomUnitFloat(void);
void refreshObjDobjState(s32, s32);
void func_802957F8(s32, f32);
void scaleChildObjIfKind1(s32, f32);
void setObjEffectKind(s32, s32, s32);
void setObjVec4Xyz(s32, f32, f32, f32);
void func_802958C0(s32, f32);
void func_802958CC(s32, f32);
void setObjVec3(s32, f32, f32, f32);
s32 spawnEffectDobj(s32, void *, f32, f32, f32, f32, s32, s32, s32);
void getActorWorldMatrix(u8 *, void *);
extern F32x6 D_80326A94;
extern F32x6 D_80326AAC;

/* Spawns the impact burst for an actor: one centre flash, then six sparks spread by the two
 * offset tables. Stores the event time (arg1) at 0xF4 and decrements the counter at 0x18C. */
void spawnActorBurstEffects(u8 *actor, f32 time, f32 unused)
{
    f32 matrix[16];
    s32 flash;
    s32 sparks[6];
    F32x6 offsetsZ;
    F32x6 offsetsX;
    s32 i;
    f32 r0;
    f32 r1;

    offsetsZ = D_80326A94;
    offsetsX = D_80326AAC;
    getActorWorldMatrix(actor, matrix);
    mtxTranslateBy(matrix, 0.0f, -5.0f, -0.5f);
    flash = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0) / 2, 1.0f, 1.0f, 2, *(s32 *)(actor + 0x8C), 0xD, 1);
    if (flash != 0) {
        setObjEffectKind(flash, 0x1A7, 0);
        scaleChildObjIfKind1(flash, 0.0f);
        func_802957F8(flash, 7.0f);
    }
    for (i = 0; i < 6; i++) {
        sparks[i] = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0), 7.0f, 160.0f, randomUnitFloat() + 5.0f, *(s32 *)(actor + 0x8C), 0xF, 2);
        if (sparks[i] != 0) {
            if (*(s32 *)(actor + 0x8C) == 1) {
                refreshObjDobjState(sparks[i], 0x5F);
            } else {
                refreshObjDobjState(sparks[i], 0x5D);
            }
            setObjVec4Xyz(sparks[i], offsetsX.w[i], 0.0f, offsetsZ.w[i]);
            func_802958C0(sparks[i], 7.0f);
            func_802958CC(sparks[i], 0.07f);
            r0 = randomUnitFloat();
            r1 = randomUnitFloat();
            setObjVec3(sparks[i], r0 * 0.4f, -r1 * 0.05f, -randomUnitFloat() * 0.05f);
        }
    }
    *(f32 *)(actor + 0xF4) = time;
    *(s32 *)(actor + 0x18C) -= 1;
}
