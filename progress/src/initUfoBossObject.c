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

s32 allocEntityId();
void mtxTranslateBy(void *, f32, f32, f32);
void setObjByte90();
void setMountYawRange(void *, f32);
void setMountPitchRange(void *, f32);
void setMountRollRange(void *, f32);
void setMountRange(void *, f32);
void setMountTurnRate(void *, f32);
void setObjByte1C();
void setObjBoundsRadius(void *, f32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel();
s32 uvDobjSetFlags();
s32 debugPrintf();
s32 spawnBossPart();
s32 initWeaponMount();
f32 scaleCoinValue(f32, s32, s32);
extern u8 D_8032B564[];
extern u8 D_8032B57C[];
extern u8 D_8032B6B8[];
extern u8 D_8032B6CC[];
extern u8 D_8032B6EC[];
extern s32 gVehicleManager;
extern f32 D_80347318;

typedef struct {
    u8 raw[0x194];
} WeaponMount;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    void *mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x2C];
    f32 m44;
    char pad48[0x158];
    void *m1A0;
    char pad1A4[0xD8];
    void *m27C;
    char pad280[0x2C];
    WeaponMount mountsA[3]; /* 0x2AC..0x767 */
    WeaponMount mountsB[3]; /* 0x768..0xC23 */
    WeaponMount mountC;     /* 0xC24..0xDB7 */
    s8 mDB8;
    u8 mDB9;
    u8 mDBA;
    s8 mDBB;
    f32 mDBC;
    f32 mDC0;
    f32 mDC4;
    f32 mDC8;
    char padDCC[0x8];
    s8 mDD4;
    s8 mDD5;
    s8 mDD6;
    char padDD7[0x19];
    s8 mDF0;
    s8 mDF1;
} Rec_func_80315DDC_arg0;
typedef struct {
    char pad0[0x20];
    s16 m20;
    char pad22[0x76];
    s16 m98;
    char pad9A[0x6];
    s16 mA0;
    char padA2[0xE];
    s16 mB0;
    char padB2[0x6];
    s16 mB8;
} Rec_func_80315DDC_temp_s0;

/* Sets up a UFO boss object: allocates its entity id, spawns its parts, and initialises the two rows of three weapon mounts plus the centre mount. */ void initUfoBossObject(u8 *ufo) {
    s32 idx;
    f32 mtx[16];
    void *sub;

    (((Rec_func_80315DDC_arg0 *) ufo)->m4) = allocEntityId();
    if ((((Rec_func_80315DDC_arg0 *) ufo)->m4) == 0xFFFF) {
        debugPrintf(D_8032B6B8, D_8032B6CC, D_8032B6EC, 0x97);
    }
    uvDobjSetModel((((Rec_func_80315DDC_arg0 *) ufo)->m4), 0x12E);
    uvDobjSetFlags((((Rec_func_80315DDC_arg0 *) ufo)->m4), 3);
    sub = (((Rec_func_80315DDC_arg0 *) ufo)->m27C);
    (((Rec_func_80315DDC_arg0 *) ufo)->mC) = ufo + 0x1A4;
    M2C_FIELD(sub, s32 (**)(void *, s32), 0xA4)((((Rec_func_80315DDC_temp_s0 *) sub)->mA0) + ufo + 0x1A4, (((Rec_func_80315DDC_arg0 *) ufo)->m4));
    setObjByte1C(ufo + 0x1A4, 0U);
    sub = (((Rec_func_80315DDC_arg0 *) ufo)->m27C);
    M2C_FIELD(sub, s32 (**)(void *, s32), 0x24)((((Rec_func_80315DDC_temp_s0 *) sub)->m20) + ufo + 0x1A4, 1);
    sub = (((Rec_func_80315DDC_arg0 *) ufo)->m27C);
    M2C_FIELD(sub, s32 (**)(void *, f32), 0x9C)((((Rec_func_80315DDC_temp_s0 *) sub)->m98) + ufo + 0x1A4, 0.0f);
    sub = (((Rec_func_80315DDC_arg0 *) ufo)->m1A0);
    M2C_FIELD(sub, s32 (**)(void *, s32), 0xB4)((((Rec_func_80315DDC_temp_s0 *) sub)->mB0) + ufo, 1);
    (((Rec_func_80315DDC_arg0 *) ufo)->m44) = 9.0f;
    setObjBoundsRadius(ufo, scaleCoinValue(3200.0f, (((Rec_func_80315DDC_arg0 *) ufo)->m14), 1));
    spawnBossPart(gVehicleManager, (((Rec_func_80315DDC_arg0 *) ufo)->m4), 1, (((Rec_func_80315DDC_arg0 *) ufo)->m14));
    spawnBossPart(gVehicleManager, (((Rec_func_80315DDC_arg0 *) ufo)->m4), 2, (((Rec_func_80315DDC_arg0 *) ufo)->m14));
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, 35.0f);
    for (idx = 0; idx < 3; idx++) {
        initWeaponMount(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), 0x2E, mtx, (((Rec_func_80315DDC_arg0 *) ufo)->m14));
        setMountTurnRate(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), 0.2f);
        setMountYawRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), 180.0f);
        setMountPitchRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), 45.0f);
        setMountRollRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), -45.0f);
        setMountRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsA[idx]), 4000.0f);
    }
    for (idx = 0; idx < 3; idx++) {
        initWeaponMount(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), 0x2D, mtx, (((Rec_func_80315DDC_arg0 *) ufo)->m14));
        setMountTurnRate(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), 0.33f);
        setMountYawRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), 180.0f);
        setMountPitchRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), 45.0f);
        setMountRollRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), -45.0f);
        setMountRange(&(((Rec_func_80315DDC_arg0 *) ufo)->mountsB[idx]), 4000.0f);
    }
    sub = &(((Rec_func_80315DDC_arg0 *) ufo)->mountC);
    initWeaponMount(sub, 0x16, mtx, (((Rec_func_80315DDC_arg0 *) ufo)->m14));
    setMountTurnRate(sub, 1.1f);
    setMountYawRange(sub, 180.0f);
    setMountPitchRange(sub, 45.0f);
    setMountRollRange(sub, -45.0f);
    setObjByte90(sub, 2U);
    setMountRange(sub, 4000.0f);
    (((Rec_func_80315DDC_arg0 *) ufo)->mDB8) = 1;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDBA) = 0;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDB9) = D_8032B564[(((Rec_func_80315DDC_arg0 *) ufo)->mDBA)];
    (((Rec_func_80315DDC_arg0 *) ufo)->mDBC) = 0.0f;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDC0) = (f32) (D_8032B57C[(((Rec_func_80315DDC_arg0 *) ufo)->mDB9)]);
    sub = (((Rec_func_80315DDC_arg0 *) ufo)->m1A0);
    (((Rec_func_80315DDC_arg0 *) ufo)->mDC4) = D_80347318;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDC8) = 0.0f;
    M2C_FIELD(sub, s32 (**)(void *, s32), 0xBC)((((Rec_func_80315DDC_temp_s0 *) sub)->mB8) + ufo, 0x2E);
    (((Rec_func_80315DDC_arg0 *) ufo)->mDD4) = 0x37;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDD5) = 0x30;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDD6) = 0x1F;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDF0) = 0;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDF1) = 0;
    (((Rec_func_80315DDC_arg0 *) ufo)->mDBB) = 0;
}
