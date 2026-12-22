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

void clearEntityFlags(s32, s32); /* matched callee */
s32 allocEntityId(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 spawnBossPart(s32, s32, s32, s32); /* matched callee */
void setObjByteFC(void *, char); /* matched callee */
void setObjByte90(void *, unsigned char); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void setObjField18C(void *, s32); /* matched callee */
void setMountTurnRate(void *, f32); /* matched callee */
void setObjByte1C(void *, unsigned char); /* matched callee */
void setObjByteE4(void *, unsigned short); /* matched callee */
void initWeaponMountParts(void *, s32, s32, s32, s32, s16, s16, s16); /* matched callee */
void applyAnimLine(s32, M2C_UNK, f32);     /* extern */
M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK applyEntityProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 scaleCoinValue(f32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK setObjBoundsRadius(void *, f32);                 /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s8 D_803268C4;
extern s8 D_803268C8;
extern s8 D_803268CC;
extern s8 D_803268D0;
extern s8 D_803268D4;
extern s8 D_803268D8;
extern M2C_UNK D_803268DC;
extern M2C_UNK D_803268F0;
extern M2C_UNK D_80326910;
extern M2C_UNK D_80326918;
extern M2C_UNK D_8032692C;
extern M2C_UNK D_8032694C;
extern M2C_UNK D_80326954;
extern M2C_UNK D_80326968;
extern M2C_UNK D_80326988;
extern M2C_UNK D_80326990;
extern M2C_UNK D_803269A4;
extern M2C_UNK D_803269C4;
extern M2C_UNK D_803269CC;
extern M2C_UNK D_803269E0;
extern M2C_UNK D_80326A00;
extern M2C_UNK D_80326A08;
extern M2C_UNK D_80326A1C;
extern M2C_UNK D_80326A3C;
extern s32 gSlotBase;
extern f32 D_80341A78;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    void *mC;
    char pad10[0x34];
    f32 m44;
    char pad48[0x4];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0xD8];
    void *m27C;
    char pad280[0xC];
    s8 m28C;
    s8 m28D;
    s8 m28E;
    s8 m28F;
    s8 m290;
    char pad291[0x1];
    s8 m292;
    s8 m293;
    char pad294[0x4];
    f32 m298;
    f32 m29C;
    f32 m2A0;
    char pad2A4[0x1C];
    f32 m2C0;
    f32 m2C4;
    f32 m2C8;
    f32 m2CC;
    char pad2D0[0x18];
    s32 m2E8;
    f32 m2EC;
    char pad2F0[0xB1C];
    s32 mE0C;
    s32 mE10;
    s32 mE14;
    s32 mE18;
    s32 mE1C;
    f32 mE20;
    f32 mE24;
    char padE28[0xF8];
    s32 mF20;
    s32 mF24;
    s8 mF28;
    s8 mF29;
    char padF2A[0x2];
    f32 mF2C;
    s8 mF30;
} Rec_func_802BF998_arg0;

/* Sets up a boss object: allocates and models its entity parts, places their matrices, starts its animation, and initialises its weapon mounts, then spawns the boss part. */ void setupBossObject(u8 *boss) {
    s32 sp40_rows[3][16];

    D_803268C4 = 0;
    D_803268C8 = 0;
    D_803268CC = 0;
    D_803268D0 = 0;
    D_803268D4 = 0;
    D_803268D8 = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m4) = allocEntityId();
    if ((((Rec_func_802BF998_arg0 *) boss)->m4) == 0xFFFF) {
        debugPrintf(&D_803268DC, &D_803268F0, &D_80326910, 0x6C);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->m4), 0xFD);
    uvDobjSetFlags((((Rec_func_802BF998_arg0 *) boss)->m4), 3);
    (((Rec_func_802BF998_arg0 *) boss)->mE0C) = allocEntityId();
    if ((((Rec_func_802BF998_arg0 *) boss)->mE0C) == 0xFFFF) {
        debugPrintf(&D_80326918, &D_8032692C, &D_8032694C, 0x73);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mE0C), 0x108);
    uvDobjSetFlags((((Rec_func_802BF998_arg0 *) boss)->mE0C), 3);
    if (((((Rec_func_802BF998_arg0 *) boss)->mE10) = allocEntityId()) == 0xFFFF) {
        debugPrintf(&D_80326954, &D_80326968, &D_80326988, 0x7A);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mE10), 0xFE);
    uvDobjSetFlags((((Rec_func_802BF998_arg0 *) boss)->mE10), 3);
    if (((((Rec_func_802BF998_arg0 *) boss)->mE14) = allocEntityId()) == 0xFFFF) {
        debugPrintf(&D_80326990, &D_803269A4, &D_803269C4, 0x81);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mE14), 0x104);
    clearEntityFlags((((Rec_func_802BF998_arg0 *) boss)->mE14), 3);
    if (((((Rec_func_802BF998_arg0 *) boss)->mE18) = allocEntityId()) == 0xFFFF) {
        debugPrintf(&D_803269CC, &D_803269E0, &D_80326A00, 0x88);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mE18), 0x105);
    clearEntityFlags((((Rec_func_802BF998_arg0 *) boss)->mE18), 3);
    if (((((Rec_func_802BF998_arg0 *) boss)->mE1C) = allocEntityId()) == 0xFFFF) {
        debugPrintf(&D_80326A08, &D_80326A1C, &D_80326A3C, 0x8F);
    }
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mE1C), 0x106);
    clearEntityFlags((((Rec_func_802BF998_arg0 *) boss)->mE1C), 3);
    (((Rec_func_802BF998_arg0 *) boss)->mF20) = allocEntityId();
    (((Rec_func_802BF998_arg0 *) boss)->mF24) = allocEntityId();
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mF20), 0xFF);
    uvDobjSetModel((((Rec_func_802BF998_arg0 *) boss)->mF24), 0x100);
    uvDobjSetFlags((((Rec_func_802BF998_arg0 *) boss)->mF20), 3);
    uvDobjSetFlags((((Rec_func_802BF998_arg0 *) boss)->mF24), 3);
    math_mtx4Identity(sp40_rows[2]);
    mtxTranslateBy(sp40_rows[2], 0.0f, 2073.5f, -10.0f);
    getEntityPartMatrix((((Rec_func_802BF998_arg0 *) boss)->mF20), 0, sp40_rows[2]);
    getEntityPartMatrix((((Rec_func_802BF998_arg0 *) boss)->mF24), 0, sp40_rows[2]);
    (((Rec_func_802BF998_arg0 *) boss)->mF28) = 1;
    (((Rec_func_802BF998_arg0 *) boss)->mF29) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->mF2C) = 0.0f;
    applyAnimLine((((Rec_func_802BF998_arg0 *) boss)->mF20), 0x4E, (((Rec_func_802BF998_arg0 *) boss)->m298));
    applyAnimLine((((Rec_func_802BF998_arg0 *) boss)->mF24), 0x4F, (((Rec_func_802BF998_arg0 *) boss)->m298));
    (((Rec_func_802BF998_arg0 *) boss)->mC) = (boss + 0x1A4);
    
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0x20) + boss + 0x1A4, 1);
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0xA0) + boss + 0x1A4, (((Rec_func_802BF998_arg0 *) boss)->m4));
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0x98) + boss + 0x1A4, 0.0f);
    setObjByte1C((boss + 0x1A4), 0U);
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), M2C_UNK (**)(void *, M2C_UNK), 0x7C)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0x78) + boss + 0x1A4, 0x43340000);
    math_mtx4Identity(sp40_rows[1]);
    mtxTranslateBy(sp40_rows[1], 3.0f, 4000.0f, -55.0f);
    mtxRotateAxis(sp40_rows[1], M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), f32 (**)(void *), 0x44)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0x40) + boss + 0x1A4), 0x7A);
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m27C)), s16 *, 0xA8) + boss + 0x1A4, sp40_rows[1]);
    setObjByteE4((boss + 0x1A4), 1U);
    (((Rec_func_802BF998_arg0 *) boss)->m28E) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m28C) = 1;
    (((Rec_func_802BF998_arg0 *) boss)->m28D) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m28F) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m290) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m292) = 0;
    (((Rec_func_802BF998_arg0 *) boss)->m293) = 0;
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m1A0)), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m1A0)), s16 *, 0xB0) + boss, 1);
    (((Rec_func_802BF998_arg0 *) boss)->m44) = 5.0f;
    (((Rec_func_802BF998_arg0 *) boss)->mE20) = 9.0f;
    setObjBoundsRadius(boss, scaleCoinValue(D_80341A78, 1, 1));
    (((Rec_func_802BF998_arg0 *) boss)->m2EC) = (f32) (((Rec_func_802BF998_arg0 *) boss)->m4C);
    (((Rec_func_802BF998_arg0 *) boss)->m2C0) = scaleCoinValue(450.0f, 1, 1);
    (((Rec_func_802BF998_arg0 *) boss)->m2C4) = scaleCoinValue(450.0f, 1, 1);
    (((Rec_func_802BF998_arg0 *) boss)->m2C8) = scaleCoinValue(450.0f, 1, 1);
    (((Rec_func_802BF998_arg0 *) boss)->m2CC) = scaleCoinValue(450.0f, 1, 1);
    applyEntityProps((((Rec_func_802BF998_arg0 *) boss)->m4), 3, 4, 0);
    (((Rec_func_802BF998_arg0 *) boss)->m2E8) = (s32) gSlotBase;
    (((Rec_func_802BF998_arg0 *) boss)->m2A0) = 1.0f;
    (((Rec_func_802BF998_arg0 *) boss)->m298) = 0.0f;
    (((Rec_func_802BF998_arg0 *) boss)->m29C) = -1.0f;
    (((Rec_func_802BF998_arg0 *) boss)->mE24) = 300.0f;
    math_mtx4Identity(sp40_rows[0]);
    
    initWeaponMountParts((boss + 0x2F0), 0x32, (s32) sp40_rows[0], 1, (((Rec_func_802BF998_arg0 *) boss)->m4), 4, 0, 0);
    setMountRange((boss + 0x2F0), 2000.0f);
    setMountYawRange((boss + 0x2F0), 15.0f);
    setMountPitchRange((boss + 0x2F0), 90.0f);
    setMountRollRange((boss + 0x2F0), -90.0f);
    
    initWeaponMount((boss + 0x490), 0x2E, sp40_rows[0], 1);
    setMountRange((boss + 0x490), 1200.0f);
    setMountYawRange((boss + 0x490), 15.0f);
    setMountPitchRange((boss + 0x490), 90.0f);
    setMountRollRange((boss + 0x490), -90.0f);
    setObjField18C((boss + 0x490), 3);
    setMountTurnRate((boss + 0x490), 0.5f);
    
    initWeaponMount((boss + 0x624), 0xB, sp40_rows[0], 1);
    setMountRange((boss + 0x624), 1200.0f);
    setMountYawRange((boss + 0x624), 60.0f);
    setMountPitchRange((boss + 0x624), 60.0f);
    setMountRollRange((boss + 0x624), -60.0f);
    setMountTurnRate((boss + 0x624), 0.8f);
    setObjByteFC((boss + 0x624), 1);
    
    initWeaponMount((boss + 0x7B8), 0xB, sp40_rows[0], 1);
    setMountRange((boss + 0x7B8), 1200.0f);
    setMountYawRange((boss + 0x7B8), 60.0f);
    setMountPitchRange((boss + 0x7B8), 60.0f);
    setMountRollRange((boss + 0x7B8), -60.0f);
    setMountTurnRate((boss + 0x7B8), 0.8f);
    setObjByteFC((boss + 0x7B8), 1);
    
    initWeaponMount((boss + 0x94C), 0x2D, sp40_rows[0], 1);
    setMountRange((boss + 0x94C), 1200.0f);
    setMountYawRange((boss + 0x94C), 15.0f);
    setMountPitchRange((boss + 0x94C), 90.0f);
    setMountRollRange((boss + 0x94C), -90.0f);
    setObjField18C((boss + 0x94C), 3);
    setMountTurnRate((boss + 0x94C), 0.2f);
    
    initWeaponMount((boss + 0xAE0), 0x2D, sp40_rows[0], 1);
    setMountRange((boss + 0xAE0), 1200.0f);
    setMountYawRange((boss + 0xAE0), 15.0f);
    setMountPitchRange((boss + 0xAE0), 90.0f);
    setMountRollRange((boss + 0xAE0), -90.0f);
    setObjField18C((boss + 0xAE0), 3);
    setMountTurnRate((boss + 0xAE0), 0.2f);
    
    initWeaponMount((boss + 0xC74), 0x16, sp40_rows[0], 1);
    setMountRange((boss + 0xC74), 1200.0f);
    setMountYawRange((boss + 0xC74), 15.0f);
    setMountPitchRange((boss + 0xC74), 90.0f);
    setMountRollRange((boss + 0xC74), -90.0f);
    setObjField18C((boss + 0xC74), 0x3E8);
    setMountTurnRate((boss + 0xC74), 5.0f);
    setObjByte90((boss + 0xC74), 2U);
    spawnBossPart((((Rec_func_802BF998_arg0 *) boss)->m2E8), (((Rec_func_802BF998_arg0 *) boss)->m4), 4, 1);
    M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m1A0)), M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(((((Rec_func_802BF998_arg0 *) boss)->m1A0)), s16 *, 0xB8) + boss, 0x2C);
    (((Rec_func_802BF998_arg0 *) boss)->mF30) = 0;
}
