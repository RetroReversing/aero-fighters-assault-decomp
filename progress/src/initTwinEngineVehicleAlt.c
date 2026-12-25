/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK updateMountTargetFlag(void *, void *, void *);      /* extern */
M2C_UNK setVehicleMotionTuning(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initTwinEnginePartSet(void *);                      /* extern */
M2C_UNK setObjFloat88(void *, M2C_UNK);             /* extern */
M2C_UNK setActorScale(void *, M2C_UNK);             /* extern */
M2C_UNK setObjFloat90Init(void *, M2C_UNK);             /* extern */
M2C_UNK setActorSpeed(void *, M2C_UNK);             /* extern */
M2C_UNK setObjShort84(void *, M2C_UNK);             /* extern */
M2C_UNK copyObjMatrixInto4(s32, void *);                 /* extern */
M2C_UNK markMatrixObjActive(s32);                         /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 gCraftSideFlag;
extern f32 D_80343B54;

/* Initializes the alternate twin-engine vehicle: sets its body model and flags, its two engine matrices, its weapon and turret mounts, and its size and speed fields. */ void initTwinEngineVehicleAlt(u8 *vehicle) {
    void *part;
    void *engineMtx;
    M2C_UNK modelId;
    void *model;

    if (gCraftSideFlag == 0) {
        modelId = 0x6D;
    } else {
        modelId = 0x72;
    }
    uvDobjSetModel(M2C_FIELD(vehicle, s32 *, 4), modelId);
    uvDobjSetFlags(M2C_FIELD(vehicle, s32 *, 4), 3);
    model = M2C_FIELD(vehicle, M2C_UNK **, 0x1A0);
    M2C_FIELD(vehicle, s32 *, 0x14) = 2;
    M2C_FIELD(vehicle, f32 *, 0x44) = 4.0f;
    M2C_FIELD(model, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(model, s16 *, 0xB8) + vehicle, 3);
    part = vehicle + 0x498;
    setObjShort84(part, 3);
    setObjFloat90Init(part, 0x40800000);
    setActorSpeed(part, 0x40B00000);
    setObjFloat88(part, 0x40F00000);
    setActorScale(part, 0x41180000);
    func_80317114(vehicle, 1, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(vehicle, s32 *, 0x2A0) = 0x11;
    M2C_FIELD(vehicle, s32 *, 0x2A4) = 0x12;
    M2C_FIELD(vehicle, s32 *, 0x2A8) = 0x1E;
    M2C_FIELD(vehicle, s32 *, 0x2AC) = 0x14;
    M2C_FIELD(vehicle, s8 *, 0x5E8) = 1;
    setVehicleMotionTuning(vehicle + 0x1A4, 0x41900000, 0x41600000);
    initWeaponMount(vehicle + 0xEDC, 0, vehicle + 0x668, M2C_FIELD(vehicle, s32 *, 0x14));
    initWeaponMount(vehicle + 0x1070, 0xB, vehicle + 0x6A8, M2C_FIELD(vehicle, s32 *, 0x14));
    initWeaponMount(vehicle + 0x1204, 0x1F, vehicle + 0x6E8, M2C_FIELD(vehicle, s32 *, 0x14));
    part = vehicle + 0x1398;
    initWeaponMount(part, 0x15, vehicle + 0x728, M2C_FIELD(vehicle, s32 *, 0x14));
    updateMountTargetFlag(part, vehicle, part);
    M2C_FIELD(vehicle, f32 *, 0x70) = 600.0f;
    M2C_FIELD(vehicle, f32 *, 0x78) = 2160.0f;
    M2C_FIELD(vehicle, f32 *, 0x80) = D_80343B54;
    M2C_FIELD(vehicle, f32 *, 0x84) = 20.0f;
    M2C_FIELD(vehicle, f32 *, 0x74) = 15.0f;
    M2C_FIELD(vehicle, f32 *, 0x7C) = 15.0f;
    part = vehicle + 0x548;
    math_mtx4Identity(part);
    engineMtx = vehicle + 0x588;
    math_mtx4Identity(engineMtx);
    mtxTranslateBy(part, 0xC11B1EB8, 0xC0869FBE, 0xBE8AC083);
    mtxTranslateBy(engineMtx, 0x411B1EB8, 0xC0869FBE, 0xBE8AC083);
    copyObjMatrixInto4(M2C_FIELD(vehicle, s32 *, 0x770), part);
    copyObjMatrixInto4(M2C_FIELD(vehicle, s32 *, 0x774), engineMtx);
    markMatrixObjActive(M2C_FIELD(vehicle, s32 *, 0x770));
    markMatrixObjActive(M2C_FIELD(vehicle, s32 *, 0x774));
    M2C_FIELD(vehicle, s8 *, 0x7D0) = 0;
    M2C_FIELD(vehicle, s8 *, 0x7D1) = 0;
    M2C_FIELD(vehicle, s8 *, 0x7D2) = 0;
    M2C_FIELD(vehicle, s8 *, 0x7D3) = 0;
    initTwinEnginePartSet(vehicle);
    M2C_FIELD(vehicle, s8 *, 0x968) = 1;
}
