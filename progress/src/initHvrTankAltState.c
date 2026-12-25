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

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK setVehicleMotionTuning(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setObjFloat88(void *, M2C_UNK);             /* extern */
M2C_UNK setActorScale(void *, M2C_UNK);             /* extern */
M2C_UNK setObjFloat90Init(void *, M2C_UNK);             /* extern */
M2C_UNK setActorSpeed(void *, M2C_UNK);             /* extern */
M2C_UNK setObjShort84(void *, M2C_UNK);             /* extern */
M2C_UNK copyObjMatrixInto4(s32, void *);                 /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 sGameMode;

/* Alternate hover tank setup, like initHvrTankState with different model ids, tuning values and weapon mounts; it also sets up the two side-mounted matrices. */ void initHvrTankAltState(u8 *tank) {
    void *mtxLeft;
    void *mtxRight;
    M2C_UNK modelId;
    void *ctrlObj;

    if ((M2C_FIELD(tank, u8 *, 0x1D) != 0) || (sGameMode == 0x1E)) {
        modelId = 0x7A;
    } else {
        modelId = 0x80;
    }
    uvDobjSetModel(M2C_FIELD(tank, s32 *, 4), modelId);
    uvDobjSetFlags(M2C_FIELD(tank, s32 *, 4), 3);
    ctrlObj = M2C_FIELD(tank, M2C_UNK **, 0x1A0);
    M2C_FIELD(tank, s32 *, 0x14) = 1;
    M2C_FIELD(tank, f32 *, 0x44) = 7.0f;
    M2C_FIELD(ctrlObj, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(ctrlObj, s16 *, 0xB8) + tank, 0xC);
    mtxLeft = tank + 0x498;
    setObjShort84(mtxLeft, 0xC);
    setObjFloat90Init(mtxLeft, 0x40800000);
    setActorSpeed(mtxLeft, 0x40B00000);
    setObjFloat88(mtxLeft, 0x40F00000);
    setActorScale(mtxLeft, 0x41180000);
    func_80317114(tank, 1, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(tank, s32 *, 0x2A0) = -1;
    M2C_FIELD(tank, s32 *, 0x2A4) = -1;
    M2C_FIELD(tank, s32 *, 0x2A8) = -1;
    M2C_FIELD(tank, s32 *, 0x2AC) = -1;
    if ((M2C_FIELD(tank, u8 *, 0x1D) != 0) || (sGameMode == 0x1E)) {
        M2C_FIELD(tank, s32 *, 0x2A0) = 0x28;
        M2C_FIELD(tank, s32 *, 0x2A4) = 0x2A;
        M2C_FIELD(tank, s32 *, 0x2B0) = 0x29;
    }
    M2C_FIELD(tank, s8 *, 0x5E8) = 0;
    setVehicleMotionTuning(tank + 0x1A4, 0x41700000, 0x41100000);
    mtxLeft = tank + 0x548;
    math_mtx4Identity(mtxLeft);
    mtxRight = tank + 0x588;
    math_mtx4Identity(mtxRight);
    initWeaponMount(tank + 0xEDC, 0, tank + 0x668, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1070, 0xA, tank + 0x6A8, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1204, 0x1E, tank + 0x6E8, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1398, 0x17, tank + 0x728, M2C_FIELD(tank, s32 *, 0x14));
    M2C_FIELD(tank, f32 *, 0x74) = 15.0f;
    M2C_FIELD(tank, f32 *, 0x7C) = 15.0f;
    M2C_FIELD(tank, f32 *, 0x70) = 480.0f;
    M2C_FIELD(tank, f32 *, 0x78) = 600.0f;
    M2C_FIELD(tank, f32 *, 0x80) = 240.0f;
    M2C_FIELD(tank, f32 *, 0x84) = 5.0f;
    mtxTranslateBy(mtxLeft, 0xC082C083, 0xC068D4FE, 0xBF4147AE);
    mtxTranslateBy(mtxRight, 0x4082C083, 0xC068D4FE, 0xBF4147AE);
    copyObjMatrixInto4(M2C_FIELD(tank, s32 *, 0x770), mtxLeft);
    copyObjMatrixInto4(M2C_FIELD(tank, s32 *, 0x774), mtxRight);
}
