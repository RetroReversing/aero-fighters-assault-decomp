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

typedef struct { s32 e[3]; } Ids3;
typedef struct { f32 e[3][3]; } Pos3;
typedef struct { f32 e[5][3]; } Pos5;
typedef struct { u8 raw[0x194]; } WeaponMount;
typedef struct {
    char pad0[4]; s32 m4; char pad8[4]; void *mC;
    char pad10[0x34]; f32 m44; char pad48[0x158]; void *m1A0; char pad1A4[0xD8]; void *m27C;
    char pad280[4]; s32 m284; char pad288[4];
    s32 m28C[3]; f32 m298[3]; s32 m2A4[5]; f32 m2B8[5];
    WeaponMount m2CC[5]; s32 mAB0[5]; char padAC4[4]; s8 mAC8; s8 mAC9; char padACA[0x1A];
    WeaponMount mAE4; char padC78[0xC]; WeaponMount mC84;
    s8 mE18; char padE19[3]; f32 mE1C; s8 mE20;
} Boss;
typedef struct { char p0[0x20]; s16 m20; char p22[0x6E]; s16 m90; char p92[0xE]; s16 mA0; char pA2[0xE]; s16 mB0; char pB2[6]; s16 mB8; } Vt;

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
void initWeaponMountParts(void *, s32, f32 *, s32, s32, s16, s16, s16); /* matched callee */
void setObjBoundsRadius(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void applyAnimLine(s32, s32, f32);
s32 uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, f32 *);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, f32 *, s32);
f32 scaleCoinValue(f32, s32, s32);
extern s8 gSpeedWarnLatch;
extern Ids3 D_8032381C;
extern Pos3 D_80323828;
extern Pos5 D_8032384C;
extern s32 gVehicleManager;
extern f32 D_8033F278;

#define B ((Boss *) arg0)
/* Sets up a boss object: allocates and configures its body, three part models, five weapon mounts and the turret mount, and resets the boss state fields. */ void initBossEntity(u8 *arg0) {
    f32 mtx[16];
    s32 idx;
    Ids3 partModelIds;
    Pos3 partPos;
    Pos5 mountPos;
    void *subVt;

    B->m4 = allocEntityId();
    uvDobjSetModel(B->m4, 0x11A);
    uvDobjSetFlags(B->m4, 3);
    subVt = B->m27C;
    B->mC = arg0 + 0x1A4;
    M2C_FIELD(subVt, s32 (**)(void *, s32), 0x24)(((Vt *) subVt)->m20 + arg0 + 0x1A4, 1);
    subVt = B->m27C;
    M2C_FIELD(subVt, s32 (**)(void *, s32), 0xA4)(((Vt *) subVt)->mA0 + arg0 + 0x1A4, B->m4);
    math_mtx4Identity(mtx);
    subVt = B->m27C;
    M2C_FIELD(subVt, s32 (**)(void *, f32, f32, f32), 0x94)(((Vt *) subVt)->m90 + arg0 + 0x1A4, 500.0f, 500.0f, 50.0f);
    setObjByte1C(arg0 + 0x1A4, 0U);
    subVt = B->m1A0;
    M2C_FIELD(subVt, s32 (**)(void *, s32), 0xB4)(((Vt *) subVt)->mB0 + arg0, 1);
    B->m44 = 6.0f;
    setObjBoundsRadius(arg0, scaleCoinValue(D_8033F278, 1, 1));
    subVt = B->m1A0;
    M2C_FIELD(subVt, s32 (**)(void *, s32), 0xBC)(((Vt *) subVt)->mB8 + arg0, 0x2F);
    B->mAC9 = 0;
    B->mAC8 = 0;
    B->mE18 = 1;
    B->mE20 = 0;
    B->mE1C = 0.0f;
    partModelIds = D_8032381C;
    partPos = D_80323828;
    idx = 0;
    while (idx < 3) {
        B->m28C[idx] = allocEntityId();
        uvDobjSetModel(B->m28C[idx], partModelIds.e[idx]);
        uvDobjSetFlags(B->m28C[idx], 3);
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, partPos.e[idx][0], partPos.e[idx][1], partPos.e[idx][2]);
        getEntityPartMatrix(B->m28C[idx], 0, mtx);
        B->m298[idx] = scaleCoinValue(900.0f, 1, 1);
        idx++;
    }
    mountPos = D_8032384C;
    idx = 0;
    while (idx < 5) {
        B->m2A4[idx] = allocEntityId();
        uvDobjSetModel(B->m2A4[idx], 0x116);
        uvDobjSetFlags(B->m2A4[idx], 3);
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, mountPos.e[idx][0], mountPos.e[idx][1], mountPos.e[idx][2]);
        getEntityPartMatrix(B->m2A4[idx], 0, mtx);
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, 0.0f, 0.0f, 25.0f);
        initWeaponMount(&B->m2CC[idx], 0x2E, mtx, 1);
        setMountYawRange(&B->m2CC[idx], 180.0f);
        setMountPitchRange(&B->m2CC[idx], 85.0f);
        setMountRollRange(&B->m2CC[idx], 0.0f);
        setMountRange(&B->m2CC[idx], 975.0f);
        setMountTurnRate(&B->m2CC[idx], 5.0f);
        B->m2B8[idx] = scaleCoinValue(300.0f, 1, 1);
        B->mAB0[idx] = spawnBossPart(gVehicleManager, B->m2A4[idx], 1, 1);
        idx++;
    }
    B->m284 = allocEntityId();
    uvDobjSetModel(B->m284, 0x115);
    uvDobjSetFlags(B->m284, 2);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 486.5f, 500.0f, 257.0f);
    getEntityPartMatrix(B->m284, 0, mtx);
    hideObjDobjParts(arg0);
    applyAnimLine(B->m4, 0x55, 0.0f);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, 202.703f);
    initWeaponMountParts(&B->mAE4, 0x32, mtx, 1, B->m4, 1, 2, 0);
    setMountYawRange(&B->mAE4, 180.0f);
    setMountPitchRange(&B->mAE4, 90.0f);
    setMountRollRange(&B->mAE4, 0.0f);
    setMountRange(&B->mAE4, 2000.0f);
    setMountTurnRate(&B->mAE4, 5.0f);
    setObjField18C(&B->mAE4, 0x2710);
    math_mtx4Identity(mtx);
    initWeaponMount(&B->mC84, 0x16, mtx, 1);
    setMountYawRange(&B->mC84, 10.0f);
    setMountPitchRange(&B->mC84, 10.0f);
    setMountRollRange(&B->mC84, -10.0f);
    setObjField18C(&B->mC84, 0x3E8);
    setObjByte90(&B->mC84, 2U);
    gSpeedWarnLatch = 0;
}
