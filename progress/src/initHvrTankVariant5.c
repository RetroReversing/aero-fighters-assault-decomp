#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK uvDobjSetModel(s32, M2C_UNK);
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32);
M2C_UNK setVehicleMotionTuning(void *, M2C_UNK, M2C_UNK);
M2C_UNK setObjFloat88(void *, M2C_UNK);
M2C_UNK setActorScale(void *, M2C_UNK);
M2C_UNK setObjFloat90Init(void *, M2C_UNK);
M2C_UNK setActorSpeed(void *, M2C_UNK);
M2C_UNK setObjShort84(void *, M2C_UNK);
M2C_UNK copyObjMatrixInto4(s32, void *);
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK math_mtx4Identity(void *);
extern u8 sGameMode;
extern f32 D_80343B50;

/* Sets up a hover tank variant: picks the model (0x77 when flagged or in game mode 0x1E, else 0x6B), configures the motion object and weapon mounts, sets the side mount matrices and defaults the mount ids to -1. */ void initHvrTankVariant5(u8 *hvrTank) {
    void *mtxLeft;
    void *mtxRight;
    M2C_UNK modelId;
    void *motionObj;

    if ((M2C_FIELD(hvrTank, u8 *, 0x1D) != 0) || (sGameMode == 0x1E)) {
        modelId = 0x77;
    } else {
        modelId = 0x6B;
    }
    uvDobjSetModel(M2C_FIELD(hvrTank, s32 *, 4), modelId);
    uvDobjSetFlags(M2C_FIELD(hvrTank, s32 *, 4), 3);
    motionObj = M2C_FIELD(hvrTank, M2C_UNK **, 0x1A0);
    M2C_FIELD(hvrTank, s32 *, 0x14) = 1;
    M2C_FIELD(hvrTank, f32 *, 0x44) = 6.0f;
    M2C_FIELD(motionObj, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(motionObj, s16 *, 0xB8) + hvrTank, 8);
    mtxLeft = hvrTank + 0x498;
    setObjShort84(mtxLeft, 8);
    setObjFloat90Init(mtxLeft, 0x40800000);
    setActorSpeed(mtxLeft, 0x40A00000);
    setObjFloat88(mtxLeft, 0x40E00000);
    setActorScale(mtxLeft, 0x41180000);
    func_80317114(hvrTank, 1, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(hvrTank, s32 *, 0x2A0) = -1;
    M2C_FIELD(hvrTank, s32 *, 0x2A4) = -1;
    M2C_FIELD(hvrTank, s32 *, 0x2A8) = -1;
    M2C_FIELD(hvrTank, s32 *, 0x2AC) = -1;
    M2C_FIELD(hvrTank, s32 *, 0x2B0) = -1;
    if ((M2C_FIELD(hvrTank, u8 *, 0x1D) != 0) || (sGameMode == 0x1E)) {
        M2C_FIELD(hvrTank, s32 *, 0x2A0) = 0x2F;
        M2C_FIELD(hvrTank, s32 *, 0x2A8) = 0x30;
        M2C_FIELD(hvrTank, s32 *, 0x2B0) = 0x2E;
    }
    M2C_FIELD(hvrTank, s8 *, 0x5E8) = 0;
    setVehicleMotionTuning(hvrTank + 0x1A4, 0x41300000, 0x41900000);
    initWeaponMount(hvrTank + 0xEDC, 1, hvrTank + 0x668, M2C_FIELD(hvrTank, s32 *, 0x14));
    initWeaponMount(hvrTank + 0x1070, 0xB, hvrTank + 0x6A8, M2C_FIELD(hvrTank, s32 *, 0x14));
    initWeaponMount(hvrTank + 0x1204, 0x1F, hvrTank + 0x6E8, M2C_FIELD(hvrTank, s32 *, 0x14));
    initWeaponMount(hvrTank + 0x1398, 0x15, hvrTank + 0x728, M2C_FIELD(hvrTank, s32 *, 0x14));
    M2C_FIELD(hvrTank, f32 *, 0x70) = 600.0f;
    M2C_FIELD(hvrTank, f32 *, 0x78) = 2160.0f;
    mtxLeft = hvrTank + 0x548;
    M2C_FIELD(hvrTank, f32 *, 0x80) = D_80343B50;
    M2C_FIELD(hvrTank, f32 *, 0x84) = 20.0f;
    M2C_FIELD(hvrTank, f32 *, 0x74) = 15.0f;
    M2C_FIELD(hvrTank, f32 *, 0x7C) = 15.0f;
    math_mtx4Identity(mtxLeft);
    mtxRight = hvrTank + 0x588;
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(mtxLeft, 0xC0C722D1, 0xC0851687, 0x3DFBE76D);
    mtxTranslateBy(mtxRight, 0x40C722D1, 0xC0851687, 0x3DFBE76D);
    copyObjMatrixInto4(M2C_FIELD(hvrTank, s32 *, 0x770), mtxLeft);
    copyObjMatrixInto4(M2C_FIELD(hvrTank, s32 *, 0x774), mtxRight);
}
