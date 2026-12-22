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

s32 allocEntityId(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void hideObjDobjParts(void *); /* matched callee */
s32 spawnBossPart(s32, s32, s32, s32); /* matched callee */
void setObjByte90(void *, unsigned char); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void setObjField18C(void *, s32); /* matched callee */
void setMountTurnRate(void *, f32); /* matched callee */
void setObjByte1C(void *, unsigned char); /* matched callee */
void initWeaponMountParts(void *, s32, s32, s32, s32, s16, s16, s16); /* matched callee */
void setObjBoundsRadius(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyAnimLine(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK uvDobjSetModel(s32, s32);                    /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
f32 scaleCoinValue(f32, M2C_UNK, M2C_UNK);           /* extern */
extern s8 gSpeedWarnLatch;
extern M2C_UNK D_8032381C;
extern M2C_UNK D_80323828;
extern M2C_UNK D_8032384C;
extern s32 gVehicleManager;
extern f32 D_8033F278;

void func_802921A4(u8 *arg0) {
    f32 spD0;
    s32 spC0;
    M2C_UNK sp9C;
    M2C_UNK sp60;
    M2C_UNK *var_s0;
    M2C_UNK *var_s2_2;
    s32 *var_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s1;
    u8 *var_s0_2;
    u8 *var_s1;
    u8 *var_s1_2;

    temp_v0 = allocEntityId();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    uvDobjSetModel(temp_v0, 0x11A);
    uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_s1;
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_s0, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_s0_2, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    math_mtx4Identity(&spD0);
    temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x94)(M2C_FIELD(temp_s0_3, s16 *, 0x90) + arg0 + 0x1A4, 0x43FA0000, 0x43FA0000, 0x42480000);
    setObjByte1C(temp_s1, 0U);
    temp_s0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_4, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 6.0f;
    setObjBoundsRadius(arg0, scaleCoinValue(D_8033F278, 1, 1));
    temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_s0_5, s16 *, 0xB8) + arg0, 0x2F);
    M2C_FIELD(arg0, s8 *, 0xAC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE18) = 1;
    M2C_FIELD(arg0, s8 *, 0xE20) = 0;
    M2C_FIELD(arg0, f32 *, 0xE1C) = 0.0f;
    M2C_FIELD(&spC0, s32 *, 0) = M2C_FIELD(&D_8032381C, s32 *, 0);
    M2C_FIELD(&spC0, s32 *, 4) = (s32) M2C_FIELD(&D_8032381C, s32 *, 4);
    M2C_FIELD(&spC0, s32 *, 8) = (s32) M2C_FIELD(&D_8032381C, s32 *, 8);
    M2C_MEMCPY_ALIGNED(&sp9C, &D_80323828, 0x24);
    var_s1 = arg0;
    var_s2 = &spC0; do { } while (0);
    var_s0 = &sp9C;
    do {
        temp_v0_2 = allocEntityId();
        M2C_FIELD(var_s1, s32 *, 0x28C) = temp_v0_2;
        uvDobjSetModel(temp_v0_2, *var_s2);
        uvDobjSetFlags(M2C_FIELD(var_s1, s32 *, 0x28C), 3);
        math_mtx4Identity(&spD0);
        mtxTranslateBy(&spD0, M2C_FIELD(var_s0, f32 *, 0), M2C_FIELD(var_s0, f32 *, 4), M2C_FIELD(var_s0, f32 *, 8));
        getEntityPartMatrix(M2C_FIELD(var_s1, s32 *, 0x28C), 0, &spD0);
        var_s0 += 3;
        M2C_FIELD(var_s1, f32 *, 0x298) = scaleCoinValue(900.0f, 1, 1);
        var_s1 += 4;
        var_s2 += 1;
    } while ((u32) var_s0 < (u32) &spC0);
    M2C_MEMCPY_ALIGNED(&sp60, &D_8032384C, 0x3C);
    var_s1_2 = arg0;
    var_s2_2 = &sp60;
    var_s4 = 0;
    var_s0_2 = arg0 + 0x2CC;
    do {
        temp_v0_3 = allocEntityId();
        M2C_FIELD(var_s1_2, s32 *, 0x2A4) = temp_v0_3;
        uvDobjSetModel(temp_v0_3, 0x116);
        uvDobjSetFlags(M2C_FIELD(var_s1_2, s32 *, 0x2A4), 3);
        math_mtx4Identity(&spD0);
        mtxTranslateBy(&spD0, M2C_FIELD(var_s2_2, f32 *, 0), M2C_FIELD(var_s2_2, f32 *, 4), M2C_FIELD(var_s2_2, f32 *, 8));
        getEntityPartMatrix(M2C_FIELD(var_s1_2, s32 *, 0x2A4), 0, &spD0);
        math_mtx4Identity(&spD0);
        mtxTranslateBy(&spD0, 0.0f, 0.0f, 25.0f);
        initWeaponMount(var_s0_2, 0x2E, &spD0, 1);
        setMountYawRange(var_s0_2, 180.0f);
        setMountPitchRange(var_s0_2, 85.0f);
        setMountRollRange(var_s0_2, 0.0f);
        setMountRange(var_s0_2, 975.0f);
        setMountTurnRate(var_s0_2, 5.0f);
        M2C_FIELD(var_s1_2, f32 *, 0x2B8) = scaleCoinValue(300.0f, 1, 1);
        var_s4 += 0x194;
        M2C_FIELD(var_s1_2, s32 *, 0xAB0) = spawnBossPart(gVehicleManager, M2C_FIELD(var_s1_2, s32 *, 0x2A4), 1, 1);
        var_s1_2 += 4;
        var_s2_2 += 3;
        var_s0_2 += 0x194;
    } while (var_s4 != 0x7E4);
    temp_v0_4 = allocEntityId();
    M2C_FIELD(arg0, s32 *, 0x284) = temp_v0_4;
    uvDobjSetModel(temp_v0_4, 0x115);
    uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 0x284), 2);
    math_mtx4Identity(&spD0);
    mtxTranslateBy(&spD0, 486.5f, 500.0f, 257.0f);
    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x284), 0, &spD0);
    hideObjDobjParts(arg0);
    applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x55, 0);
    math_mtx4Identity(&spD0);
    mtxTranslateBy(&spD0, 0.0f, 0.0f, 202.703f);
    temp_s0_6 = arg0 + 0xAE4;
    initWeaponMountParts(temp_s0_6, 0x32, (s32) &spD0, 1, M2C_FIELD(arg0, s32 *, 4), 1, 2, 0);
    setMountYawRange(temp_s0_6, 180.0f);
    setMountPitchRange(temp_s0_6, 90.0f);
    setMountRollRange(temp_s0_6, 0.0f);
    setMountRange(temp_s0_6, 2000.0f);
    setMountTurnRate(temp_s0_6, 5.0f);
    setObjField18C(temp_s0_6, 0x2710);
    math_mtx4Identity(&spD0);
    temp_s0_7 = arg0 + 0xC84;
    initWeaponMount(temp_s0_7, 0x16, &spD0, 1);
    setMountYawRange(temp_s0_7, 10.0f);
    setMountPitchRange(temp_s0_7, 10.0f);
    setMountRollRange(temp_s0_7, -10.0f);
    setObjField18C(temp_s0_7, 0x3E8);
    setObjByte90(temp_s0_7, 2U);
    gSpeedWarnLatch = 0;
}
