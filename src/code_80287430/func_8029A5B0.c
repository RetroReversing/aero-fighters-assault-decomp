#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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
s32 func_802D2544(void *); /* matched callee */
void setObjRadius(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyAnimLine(s32, M2C_UNK, f32);           /* extern */
M2C_UNK setDobjProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8028B1F8(void *, s32, s32, s32, f32);  /* extern */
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

void func_8029A5B0(u8 *arg0_in, s32 arg1_in, s32 arg2, s32 arg3, f32 arg4) {

  
  
    f32 spA0[16];
    f32 sp60[16];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1_3;
    s32 temp_v0;
    f32 sp4C;
    void *temp_v0_3;
    f32 sp44;
    u8 *temp_v0_5;
    void *temp_v1;
    s32 temp;
    void *temp_a1;

    getEntityPartMatrix((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0, arg1_in);
    func_8028B1F8(arg0_in, arg1_in, arg2, arg3, arg4);
    do { temp = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m18); } while (0);
    temp_v0 = temp;
    if (temp_v0 == 0x28) {
        math_mtx4Identity(sp60);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1 *) temp_v1)->m60) + arg0_in, spA0);
        syncVehicleEmitters(arg0_in, spA0, sp60);
        if ((func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 4) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m151E) == 0)) {
            temp = sumVarArgs(0x1F4, 0xFA, 0);
            temp_a1 = arg0_in + 0x1510;
            if (startSoundEmitter(gVehicleManager + 0x8F4, temp_a1, 0x20, temp, 0x38) != 0) {
                setMixerChannelGain(gVehicleManager + 0x8F4, temp_a1, 0.89f);
            }
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m151E) = 1U;
        }
        if (func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 0) {
            func_80317114(arg0_in, 0x20, 0.793f, 0xFF, 0xFF);
        } else {
            func_80317114(arg0_in, 0xFF, 1.0f, 0xFF, 0xFF);
        }
        temp_fv0 = getSlotBaseFloat(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) <= 0.0f) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14CC) < temp_fv0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m151D) == 0)) {
            initVehicleEffectSlots((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8));
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m151D) = 1U;
        }
    } else if (temp_v0 == 0x29) {
        temp_fv0_2 = getVehicleFrameTime(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C)) == 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) = 0.0f;
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) = (f32) D_80340510;
        } else if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C)) < 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) = (f32) ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) + temp_fv0_2);
            if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) > 7.0f) {
                (((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) = 0.0f;
            }
        }
        math_mtx4Identity(sp60);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1_2 *) temp_v1)->m60) + arg0_in, spA0);
        do { syncVehicleEmitters(arg0_in, spA0, sp60); } while (0);
        temp_v0_3 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8);
        if (temp_v0_3 != NULL) {
            if (func_802D2544((((Rec_func_8029A5B0_temp_v0_3 *) temp_v0_3)->mC)) == 0) {
                func_80317114((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8), 0x20, 0.793f, 0xFF, 0xFF);
            } else {
                func_80317114((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8), 0xFF, 1.0f, 0xFF, 0xFF);
            }
        }
    }
    if ((func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) == 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) == 0)) {
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) = 1U;
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B4) = getSlotBaseFloat(gSlotBase);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m18)) == 0x28) {
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 9, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xA, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xB, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xC, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xD, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xE, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xF, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0x10, 0);
        } else if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m18)) == 0x29) {
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 9, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xA, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xB, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xC, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xD, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xE, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xF, 0);
            setDobjProps((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0x10, 0);
        }
    }
    if (func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 4) {
        temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
        temp_v1 = (((Rec_func_8029A5B0_temp_v0_5 *) temp_v0_5)->mD8);
        sp4C = spA0[14] + (fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_3 *) temp_v1)->m48) + temp_v0_5)) * 200.0f);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8) == NULL) && (sp4C > 0.0f)) {
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_6 *) temp_v0_5)->mD8);
            sp44 = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_4 *) temp_v1)->m48) + temp_v0_5) + D_80340514);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_7 *) temp_v0_5)->mD8);
            spA0[12] += 200.0f * sp44 * -fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_5 *) temp_v1)->m40) + temp_v0_5));
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_8 *) temp_v0_5)->mD8);
            sp44 = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_6 *) temp_v1)->m48) + temp_v0_5) + D_80340518);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_9 *) temp_v0_5)->mD8);
            spA0[13] += 200.0f * sp44 * fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_7 *) temp_v1)->m40) + temp_v0_5) + D_8034051C);
            temp_v0_3 = spawnWeaponIfClear(gVehicleManager, spA0);
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8) = temp_v0_3;
            setObjRadius(temp_v0_3, 100.0f, 150.0f, 150.0f);
            setTimingFromRate((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8), 0.3f);
        }
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC) == NULL) && (spA0[14] > 0.0f) && (sp4C < 0.0f)) {
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_11 *) temp_v0_5)->mD8);
            sp44 = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_8 *) temp_v1)->m48) + temp_v0_5) + D_80340520);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_12 *) temp_v0_5)->mD8);
            spA0[12] += 200.0f * sp44 * -fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_9 *) temp_v1)->m40) + temp_v0_5));
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_13 *) temp_v0_5)->mD8);
            sp44 = fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_10 *) temp_v1)->m48) + temp_v0_5) + D_80340524);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_14 *) temp_v0_5)->mD8);
            spA0[13] += 200.0f * sp44 * fastSin(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_11 *) temp_v1)->m40) + temp_v0_5) + D_80340528);
            spA0[14] -= 50.0f;
            temp_v0_3 = spawnWeaponIfClear(gVehicleManager, spA0);
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC) = temp_v0_3;
            setObjRadius(temp_v0_3, 100.0f, 200.0f, 50.0f);
            setTimingFromRate((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC), 0.5f);
        }
    }
    if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) != 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) == 0)) {
        temp_fv1_3 = (getSlotBaseFloat(gSlotBase) - (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B4)) / 6.0f;
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC) = temp_fv1_3;
        if (temp_fv1_3 >= 1.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC) = 1.0f;
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) = 1U;
            setVehicleSoundActive(arg0_in, 1);
        }
        temp_v0 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m18);
        if (temp_v0 == 0x28) {
            applyAnimLine((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0x43, (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC));
        } else if (temp_v0 == 0x29) {
            applyAnimLine((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0x45, (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC));
        }
    }
    if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) & (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) != 0) == 0)) {
        setVehicleSoundActive(arg0_in, 0);
        if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) == 0) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) = 1U;
        }
    }
}


