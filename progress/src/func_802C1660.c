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

void func_802C1660(u8 *actor, f32 time, f32 unused)
{
    f32 matrix[16];
    s32 flash;
    s32 sparks[4];
    F32x4 offsetsZ;
    F32x4 offsetsX;
    s32 i;
    f32 fs5;

    offsetsZ = D_80326A74;
    offsetsX = D_80326A84;
    getActorWorldMatrix(actor, matrix);
    mtxTranslateBy(matrix, 0.0f, -18.0f, -0.5f);
    flash = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0), 1.0f, 1.0f, 2, *(s32 *)(actor + 0x8C), 0xD, 1);
    if (flash != 0) {
        setObjEffectKind(flash, 0x1A7, 0);
        scaleChildObjIfKind1(flash, 0.0f);
        setObjFloatC8(flash, 7.0f);
    }
    fs5 = D_80341AE0;
    goto L0;
L0:
    goto L1;
L1:
    goto L2;
L2:
    for (i = 0; i < 4; i++) {
        sparks[i] = spawnEffectDobj(*(s32 *)actor, matrix, *(f32 *)(actor + 0xE0) / 2, 1.0f, 600.0f, randomUnitFloat() + 20.0f, *(s32 *)(actor + 0x8C), 0xE, 2);
        if (sparks[i] != 0) {
            refreshObjDobjState(sparks[i], 0x63);
            setObjVec4Xyz(sparks[i], offsetsX.w[i] * 2, 0.0f, offsetsZ.w[i]);
            setObjFloatDC(sparks[i], 5.0f);
            setObjFloatE0(sparks[i], 5.0f);
            setObjVec3(sparks[i], 0.0f, 0.0f, fs5);
        }
    }
    *(f32 *)(actor + 0xF4) = time;
    *(s32 *)(actor + 0x18C) -= 1;
}
