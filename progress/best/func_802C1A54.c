#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxTranslateBy(void *, f32, f32, f32);
void func_802957F8(void *, f32);
void scaleChildObjIfKind1(void *, f32);
void *spawnEffectDobj(s32, void *, s32, f32, f32, f32, s32, s32, s32);
s32 func_8031877C(void *);
void setObjEffectKind(void *, s32, s32);
void func_802AB668(s32, s32);
void *getObjectSlot(s32, s32);
void getActorWorldMatrix(void *, f32 *);
extern f32 D_80341AE8;

void func_802C1A54(void *arg0, f32 arg1, s32 arg2) {
    f32 sp48[16];
    void *sp44;
    void *sp40;
    void *sp3C;

    getActorWorldMatrix(arg0, sp48);
    mtxTranslateBy(sp48, 0.0f, -18.0f, -0.5f);
    sp44 = spawnEffectDobj(M2C_FIELD(arg0, s32 *, 0), sp48, M2C_FIELD(arg0, s32 *, 0xE0), 1.0f, 1.0f, 2.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    mtxTranslateBy(sp48, 1.0f, 0.0f, 1.0f);
    sp40 = spawnEffectDobj(M2C_FIELD(arg0, s32 *, 0), sp48, M2C_FIELD(arg0, s32 *, 0xE0), 1.0f, 1.0f, 1.5f, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    mtxTranslateBy(sp48, -1.5f, 0.0f, -1.5f);
    sp3C = spawnEffectDobj(M2C_FIELD(arg0, s32 *, 0), sp48, M2C_FIELD(arg0, s32 *, 0xE0), 1.0f, 1.0f, D_80341AE8, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    if ((sp44 != NULL) && (sp40 != NULL) && (sp3C != NULL)) {
        setObjEffectKind(sp44, 0x1A7, 0);
        setObjEffectKind(sp40, 0x1CC, 0);
        setObjEffectKind(sp3C, 0x1CC, 0);
        scaleChildObjIfKind1(sp44, 0.0f);
        scaleChildObjIfKind1(sp40, 0.0f);
        scaleChildObjIfKind1(sp3C, 0.0f);
        func_802957F8(sp44, 7.0f);
        func_802957F8(sp40, 3.0f);
        func_802957F8(sp3C, 4.0f);
    }
    func_802AB668(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x8C));
    if ((getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 1) != NULL) && (func_8031877C(getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 1)) == M2C_FIELD(arg0, s32 *, 0x8C))) {
        M2C_FIELD(getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 1), s8 *, 0xF9) = 1;
    }
    if ((getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 2) != NULL) && (func_8031877C(getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 2)) == M2C_FIELD(arg0, s32 *, 0x8C))) {
        M2C_FIELD(getObjectSlot(M2C_FIELD(arg0, s32 *, 0), 2), s8 *, 0xF9) = 1;
    }
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18C) -= 1;
}
