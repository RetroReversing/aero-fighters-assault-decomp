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

f32 getSlotBaseFloat(void *); /* matched callee */
f32 getVehicleFrameTime(void *); /* matched callee */
s32 getObjField0C0(void *); /* matched callee */
void setObjRadius(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyAnimLine(s32, M2C_UNK, f32);           /* extern */
M2C_UNK applyEntityProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, s32);           /* extern */
M2C_UNK updateVehicleFxMatrix(void *, s32, s32, s32, f32);  /* extern */
M2C_UNK setVehicleSoundActive(void *, M2C_UNK);             /* extern */
M2C_UNK syncVehicleEmitters(void *, M2C_UNK *, f32 *);    /* extern */
M2C_UNK initVehicleEffectSlots(void *);                      /* extern */
void *spawnWeaponIfClear(s32, M2C_UNK *);                /* extern */
f32 fastSin(f32);                             /* extern */
s32 startSoundEmitter(s32, void *, M2C_UNK, s32, s32);  /* extern */
M2C_UNK setMixerChannelGain(s32, void *, f32);        /* extern */
s32 sumVarArgs(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, f32, M2C_UNK, s32); /* extern */
M2C_UNK setTimingFromRate(void *, f32);             /* extern */
extern void *gSlotBase;
extern s32 gVehicleManager;
extern f32 D_80340510;
extern f32 D_80340514;
extern f32 D_80340518;
extern f32 D_8034051C;
extern f32 D_80340520;
extern f32 D_80340524;
extern f32 D_80340528;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x30];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0x154];
    void *m2F8;
    void *m2FC;
    char pad300[0x11B4];
    f32 m14B4;
    u8 m14B8;
    u8 m14B9;
    char pad14BA[0x2];
    f32 m14BC;
    char pad14C0[0x8];
    void *m14C8;
    f32 m14CC;
    char pad14D0[0x48];
    s32 m1518;
    char pad151C[0x1];
    u8 m151D;
    u8 m151E;
    char pad151F[0x1];
    u8 m1520;
    char pad1521[0x3];
    f32 m1524;
} Rec_func_8029A5B0_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_8029A5B0_temp_v1;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_8029A5B0_temp_v1_2;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_8029A5B0_temp_v0_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_5;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_6;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_4;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_7;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_5;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_8;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_6;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_9;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_7;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_11;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_8;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_12;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_9;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_13;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_10;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_14;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_11;

/* Per-frame update for a vehicle's weapon effects: drives the emitter matrix for states 0x28/0x29, spawns and times the side weapon shots, and ramps the fade-in and sound. */ void updateVehicleWeaponFx(u8 *vehicle, s32 partIdx, s32 arg2, s32 arg3, f32 arg4) {

  
  
    f32 emitMtx[16];
    f32 baseMtx[16];
    f32 temp_fv0;
    f32 frameTime;
    f32 fadeT;
    s32 temp_v0;
    f32 sideX;
    void *subObj;
    f32 angle;
    u8 *ctrlObj;
    void *temp_v1;
    s32 temp;
    void *temp_a1;

    getEntityPartMatrix((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 0, partIdx);
    updateVehicleFxMatrix(vehicle, partIdx, arg2, arg3, arg4);
    do { temp = (((Rec_func_8029A5B0_arg0 *) vehicle)->m18); } while (0);
    temp_v0 = temp;
    if (temp_v0 == 0x28) {
        math_mtx4Identity(baseMtx);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) vehicle)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1 *) temp_v1)->m60) + vehicle, emitMtx);
        syncVehicleEmitters(vehicle, emitMtx, baseMtx);
        if ((getObjField0C0((((Rec_func_8029A5B0_arg0 *) vehicle)->mC)) == 4) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m151E) == 0)) {
            temp = sumVarArgs(0x1F4, 0xFA, 0);
            temp_a1 = vehicle + 0x1510;
            if (startSoundEmitter(gVehicleManager + 0x8F4, temp_a1, 0x20, temp, 0x38) != 0) {
                setMixerChannelGain(gVehicleManager + 0x8F4, temp_a1, 0.89f);
            }
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m151E) = 1U;
        }
        if (getObjField0C0((((Rec_func_8029A5B0_arg0 *) vehicle)->mC)) == 0) {
            func_80317114(vehicle, 0x20, 0.793f, 0xFF, 0xFF);
        } else {
            func_80317114(vehicle, 0xFF, 1.0f, 0xFF, 0xFF);
        }
        temp_fv0 = getSlotBaseFloat(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m4C) <= 0.0f) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m14CC) < temp_fv0) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m151D) == 0)) {
            initVehicleEffectSlots((((Rec_func_8029A5B0_arg0 *) vehicle)->m14C8));
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m151D) = 1U;
        }
    } else if (temp_v0 == 0x29) {
        frameTime = getVehicleFrameTime(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m4C)) == 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m1524) = 0.0f;
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m4C) = (f32) D_80340510;
        } else if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m4C)) < 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m1524) = (f32) ((((Rec_func_8029A5B0_arg0 *) vehicle)->m1524) + frameTime);
            if ((((Rec_func_8029A5B0_arg0 *) vehicle)->m1524) > 7.0f) {
                (((Rec_func_8029A5B0_arg0 *) vehicle)->m4C) = 0.0f;
            }
        }
        math_mtx4Identity(baseMtx);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) vehicle)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1_2 *) temp_v1)->m60) + vehicle, emitMtx);
        do { syncVehicleEmitters(vehicle, emitMtx, baseMtx); } while (0);
        subObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->m14C8);
        if (subObj != NULL) {
            if (getObjField0C0((((Rec_func_8029A5B0_temp_v0_3 *) subObj)->mC)) == 0) {
                func_80317114((((Rec_func_8029A5B0_arg0 *) vehicle)->m14C8), 0x20, 0.793f, 0xFF, 0xFF);
            } else {
                func_80317114((((Rec_func_8029A5B0_arg0 *) vehicle)->m14C8), 0xFF, 1.0f, 0xFF, 0xFF);
            }
        }
    }
    if ((getObjField0C0((((Rec_func_8029A5B0_arg0 *) vehicle)->mC)) == 0) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m14B8) == 0) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m14B9) == 0)) {
        (((Rec_func_8029A5B0_arg0 *) vehicle)->m14B8) = 1U;
        (((Rec_func_8029A5B0_arg0 *) vehicle)->m14B4) = getSlotBaseFloat(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m18)) == 0x28) {
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 9, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xA, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xB, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xC, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xD, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xE, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xF, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0x10, 0);
        } else if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m18)) == 0x29) {
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 9, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xA, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xB, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xC, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xD, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xE, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0xF, 0);
            applyEntityProps((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 2, 0x10, 0);
        }
    }
    if (getObjField0C0((((Rec_func_8029A5B0_arg0 *) vehicle)->mC)) == 4) {
        ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
        temp_v1 = (((Rec_func_8029A5B0_temp_v0_5 *) ctrlObj)->mD8);
        sideX = emitMtx[14] + (fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_3 *) temp_v1)->m48) + ctrlObj)) * 200.0f);
        if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m2F8) == NULL) && (sideX > 0.0f)) {
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_6 *) ctrlObj)->mD8);
            angle = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_4 *) temp_v1)->m48) + ctrlObj) + D_80340514);
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_7 *) ctrlObj)->mD8);
            emitMtx[12] += 200.0f * angle * -fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_5 *) temp_v1)->m40) + ctrlObj));
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_8 *) ctrlObj)->mD8);
            angle = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_6 *) temp_v1)->m48) + ctrlObj) + D_80340518);
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_9 *) ctrlObj)->mD8);
            emitMtx[13] += 200.0f * angle * fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_7 *) temp_v1)->m40) + ctrlObj) + D_8034051C);
            subObj = spawnWeaponIfClear(gVehicleManager, emitMtx);
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m2F8) = subObj;
            setObjRadius(subObj, 100.0f, 150.0f, 150.0f);
            setTimingFromRate((((Rec_func_8029A5B0_arg0 *) vehicle)->m2F8), 0.3f);
        }
        if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m2FC) == NULL) && (emitMtx[14] > 0.0f) && (sideX < 0.0f)) {
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_11 *) ctrlObj)->mD8);
            angle = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_8 *) temp_v1)->m48) + ctrlObj) + D_80340520);
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_12 *) ctrlObj)->mD8);
            emitMtx[12] += 200.0f * angle * -fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_9 *) temp_v1)->m40) + ctrlObj));
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_13 *) ctrlObj)->mD8);
            angle = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_10 *) temp_v1)->m48) + ctrlObj) + D_80340524);
            ctrlObj = (((Rec_func_8029A5B0_arg0 *) vehicle)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_14 *) ctrlObj)->mD8);
            emitMtx[13] += 200.0f * angle * fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_11 *) temp_v1)->m40) + ctrlObj) + D_80340528);
            emitMtx[14] -= 50.0f;
            subObj = spawnWeaponIfClear(gVehicleManager, emitMtx);
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m2FC) = subObj;
            setObjRadius(subObj, 100.0f, 200.0f, 50.0f);
            setTimingFromRate((((Rec_func_8029A5B0_arg0 *) vehicle)->m2FC), 0.5f);
        }
    }
    if (((((Rec_func_8029A5B0_arg0 *) vehicle)->m14B8) != 0) && ((((Rec_func_8029A5B0_arg0 *) vehicle)->m14B9) == 0)) {
        fadeT = (getSlotBaseFloat(gSlotBase) - (((Rec_func_8029A5B0_arg0 *) vehicle)->m14B4)) / 6.0f;
        (((Rec_func_8029A5B0_arg0 *) vehicle)->m14BC) = fadeT;
        if (fadeT >= 1.0f) {
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m14BC) = 1.0f;
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m14B9) = 1U;
            setVehicleSoundActive(vehicle, 1);
        }
        temp_v0 = (((Rec_func_8029A5B0_arg0 *) vehicle)->m18);
        if (temp_v0 == 0x28) {
            applyAnimLine((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 0x43, (((Rec_func_8029A5B0_arg0 *) vehicle)->m14BC));
        } else if (temp_v0 == 0x29) {
            applyAnimLine((((Rec_func_8029A5B0_arg0 *) vehicle)->m1518), 0x45, (((Rec_func_8029A5B0_arg0 *) vehicle)->m14BC));
        }
    }
    if ((((Rec_func_8029A5B0_arg0 *) vehicle)->m14B9) & (((((Rec_func_8029A5B0_arg0 *) vehicle)->m1520) != 0) == 0)) {
        setVehicleSoundActive(vehicle, 0);
        if ((((Rec_func_8029A5B0_arg0 *) vehicle)->m1520) == 0) {
            (((Rec_func_8029A5B0_arg0 *) vehicle)->m1520) = 1U;
        }
    }
}

