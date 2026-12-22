/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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
s32 allocEntityId();                                /* extern */
M2C_UNK mtxTranslateBy(M2C_UNK *, f32, f32, f32); /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK setObjVec3At0C(s32, s32, s32, s32);          /* extern */
M2C_UNK releaseStageResources(s32, s32);                    /* extern */
s32 spawnBossPart(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
void *spawnPlaneObj(s32, M2C_UNK);                  /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK setMountYawRange(void *, f32);             /* extern */
M2C_UNK setMountPitchRange(void *, f32);             /* extern */
M2C_UNK setMountRollRange(void *, f32);             /* extern */
M2C_UNK setMountRange(void *, f32);             /* extern */
M2C_UNK setMountTurnRate(void *, f32);             /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK); /* extern */
M2C_UNK setVehicleFlag(void *);                      /* extern */
f32 scaleCoinValue(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK initWeaponMountParts(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK setObjectAngle(void *, f32);             /* extern */
M2C_UNK setObjectPosition(void *, f32, f32, f32);   /* extern */
M2C_UNK setObjBoundsRadius(void *, f32);                 /* extern */
M2C_UNK setVehicleState(void *, M2C_UNK);             /* extern */
M2C_UNK setObjWord2C(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleWord30(void *, M2C_UNK);             /* extern */
M2C_UNK setObjWord34(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803245B4;
extern M2C_UNK D_803245C8;
extern M2C_UNK D_803245E8;
extern s32 gVehicleManager;
extern f32 D_8034052C;
extern f32 D_80340530;
extern f32 D_80340534;

void func_8029B2F0(u8 *arg0) {
    s32 subroutine_arg1;
    M2C_UNK sp50;
    
    void *sp34;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    do { if (M2C_FIELD(arg0, u8 *, 0x151C) == 0) {
        temp_v0 = allocEntityId();
        M2C_FIELD(arg0, s32 *, 0x1518) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            debugPrintf(&D_803245B4, &D_803245C8, &D_803245E8, 0x181);
        }
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0_2 == 0x28) {
      f32 sp40[3];
            uvDobjSetModel(M2C_FIELD(arg0, s32 *, 0x1518), 0xAE);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 7, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 5, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 2, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 3, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 8, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 6, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 1, 1);
            spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 4, 1);
            temp_v0_3 = spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 0xF, 1);
            sp40[0] = 0.0f;
            sp40[1] = 0.0f;
            sp40[2] = 15.0f;
            setObjVec3At0C(temp_v0_3, *(s32 *)&sp40[0], *(s32 *)&sp40[1], *(s32 *)&sp40[2]);
            setObjVec3At0C(spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 0x10, 1), *(s32 *)&sp40[0], *(s32 *)&sp40[1], *(s32 *)&sp40[2]);
            setObjVec3At0C(spawnBossPart(gVehicleManager, M2C_FIELD(arg0, s32 *, 4), 0x11, 1), *(s32 *)&sp40[0], *(s32 *)&sp40[1], *(s32 *)&sp40[2]);
            uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 0x1518), 2);
        } else if (temp_v0_2 == 0x29) {
            uvDobjSetModel(M2C_FIELD(arg0, s32 *, 0x1518), 0xAF);
            uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 0x1518), 3);
        }
        M2C_FIELD(arg0, u8 *, 0x151C) = 1U;
    }
    releaseStageResources(M2C_FIELD(arg0, s32 *, 0x1518), M2C_FIELD(arg0, s32 *, 0x18));
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, 10.0f, 239.0f, 18.0f);
    mtxRotateAxis(&sp50, -1.570797f, 0x7A);
    temp_a0 = arg0 + 0x300;
    sp34 = temp_a0;
    initWeaponMount(temp_a0, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, -10.0f, 239.0f, 18.0f);
    mtxRotateAxis(&sp50, 1.570797f, 0x7A);
    temp_a0_2 = arg0 + 0x494;
    sp34 = temp_a0_2;
    initWeaponMount(temp_a0_2, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, -15.0f, 0.0f, 18.0f);
    mtxRotateAxis(&sp50, 1.570797f, 0x7A);
    temp_a0_3 = arg0 + 0x628;
    sp34 = temp_a0_3;
    initWeaponMount(temp_a0_3, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, 15.0f, 0.0f, 18.0f);
    mtxRotateAxis(&sp50, -1.570797f, 0x7A);
    temp_a0_4 = arg0 + 0x7BC;
    sp34 = temp_a0_4;
    initWeaponMount(temp_a0_4, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, 15.0f, -30.0f, 18.0f);
    mtxRotateAxis(&sp50, -1.570797f, 0x7A);
    temp_a0_5 = arg0 + 0x950;
    sp34 = temp_a0_5;
    initWeaponMount(temp_a0_5, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, -15.0f, -30.0f, 18.0f);
    mtxRotateAxis(&sp50, 1.570797f, 0x7A);
    temp_a0_6 = arg0 + 0xAE4;
    sp34 = temp_a0_6;
    initWeaponMount(temp_a0_6, 0x33, &sp50, 1);
    setMountRange(sp34, 600.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 90.0f);
    setMountRollRange(sp34, 0.0f);
    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_v0_4 == 0x28) {
        math_mtx4Identity(&sp50);
        mtxTranslateBy(&sp50, 0.0f, 30.0f, 18.0f);
        initWeaponMountParts(arg0 + 0xFA0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x14, 0x15, 0);
        math_mtx4Identity(&sp50);
        mtxTranslateBy(&sp50, 0.0f, 10.0f, 26.0f);
        initWeaponMountParts(arg0 + 0x1140, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x18, 0x19, 0);
        math_mtx4Identity(&sp50);
        mtxTranslateBy(&sp50, 0.0f, -50.0f, 18.0f);
        mtxRotateAxis(&sp50, 3.141594f, 0x7A);
        initWeaponMountParts(arg0 + 0x12E0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x1C, 0x1D, 0);
    } else if (temp_v0_4 == 0x29) {
        math_mtx4Identity(&sp50);
        mtxTranslateBy(&sp50, 0.0f, 30.0f, 18.0f);
        initWeaponMountParts(arg0 + 0xFA0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x16, 0x17, 0);
        math_mtx4Identity(&sp50);
        mtxTranslateBy(&sp50, 0.0f, 10.0f, 26.0f);
        initWeaponMountParts(arg0 + 0x1140, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x1A, 0x1B, 0);
        temp_v0_5 = spawnPlaneObj(gVehicleManager, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D0) = temp_v0_5;
        temp_v1 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1, s16 *, 0xB0) + temp_v0_5, 1);
        setVehicleState(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 4);
        setObjWord2C(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        setVehicleWord30(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        setObjWord34(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        setObjectPosition(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 20000.0f, 0.0f, 20000.0f);
        setObjectAngle(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 0.0f);
        setVehicleFlag(M2C_FIELD(arg0, M2C_UNK **, 0x14D0));
        temp_v0_6 = spawnPlaneObj(gVehicleManager, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D4) = temp_v0_6;
        temp_v1_2 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + temp_v0_6, 1);
        setVehicleState(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 4);
        setObjWord2C(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        setVehicleWord30(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        setObjWord34(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        setObjectPosition(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 20000.0f, 0, 20000.0f);
        setObjectAngle(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 0);
        setVehicleFlag(M2C_FIELD(arg0, M2C_UNK **, 0x14D4));
        temp_v0_7 = spawnPlaneObj(gVehicleManager, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D8) = temp_v0_7;
        temp_v1_3 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_3, s16 *, 0xB0) + temp_v0_7, 1);
        setVehicleState(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 4);
        setObjWord2C(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        setVehicleWord30(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        setObjWord34(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        setObjectPosition(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 20000.0f, 0, 20000.0f);
        setObjectAngle(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 0);
        setVehicleFlag(M2C_FIELD(arg0, M2C_UNK **, 0x14D8));
        temp_v0_8 = spawnPlaneObj(gVehicleManager, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14DC) = temp_v0_8;
        temp_v1_4 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_4, s16 *, 0xB0) + temp_v0_8, 1);
        setVehicleState(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 4);
        setObjWord2C(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        setVehicleWord30(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        setObjWord34(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        setObjectPosition(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 20000.0f, 0, 20000.0f);
        setObjectAngle(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 0);
        setVehicleFlag(M2C_FIELD(arg0, M2C_UNK **, 0x14DC));
    }
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, 15.0f, -15.0f, 18.0f);
    mtxRotateAxis(&sp50, -1.570797f, 0x7A);
    temp_a0_7 = arg0 + 0xC78;
    sp34 = temp_a0_7;
    initWeaponMount(temp_a0_7, 0x30, &sp50, 1);
    setMountTurnRate(sp34, 20.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 30.0f);
    setMountRollRange(sp34, 5.0f);
    math_mtx4Identity(&sp50);
    mtxTranslateBy(&sp50, -15.0f, -15.0f, 18.0f);
    mtxRotateAxis(&sp50, 1.570797f, 0x7A);
    temp_a0_8 = arg0 + 0xE0C;
    sp34 = temp_a0_8;
    initWeaponMount(temp_a0_8, 0x30, &sp50, 1);
    setMountTurnRate(sp34, 20.0f);
    setMountYawRange(sp34, 90.0f);
    setMountPitchRange(sp34, 30.0f);
    setMountRollRange(sp34, 5.0f);
    setObjBoundsRadius(arg0, scaleCoinValue(0x447A0000, M2C_FIELD(arg0, s32 *, 0x14), 1));
    M2C_FIELD(arg0, f32 *, 0x1480) = scaleCoinValue(0x43480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A4) = scaleCoinValue(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A8) = scaleCoinValue(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14AC) = scaleCoinValue(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14B0) = scaleCoinValue(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x149C) = scaleCoinValue(0x42F00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A0) = scaleCoinValue(0x42F00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1484) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1488) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x148C) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1490) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1494) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1); } while (0);
    M2C_FIELD(arg0, f32 *, 0x1498) = scaleCoinValue(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
}
