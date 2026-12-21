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
void setVehicleStateWord(void *, unsigned short); /* matched callee */
void initVehicleWithWeaponMounts(u8 *); /* matched callee */
void initTurretMountsA(u8 *); /* matched callee */
void initTurretMountsB(u8 *); /* matched callee */
void initItemSubParts(u8 *); /* matched callee */
void initVehicleVaporTrails(void *); /* matched callee */
void initObjectState(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK initHvrTankState2(u8 *);                        /* extern */
M2C_UNK initTurretMounts(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant5(u8 *);                        /* extern */
M2C_UNK initTwinEngineVehicleAlt(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant6(u8 *);                        /* extern */
M2C_UNK initHvrTankState(u8 *);                        /* extern */
M2C_UNK initTwinEngineVehicle(u8 *);                        /* extern */
M2C_UNK initHvrTankAltState(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant4(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant2(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant3(u8 *);                        /* extern */
M2C_UNK initHvrTankVariant(u8 *);                        /* extern */
M2C_UNK initHvrTankMounts(u8 *);                        /* extern */
M2C_UNK initWeaponActor(u8 *);                        /* extern */
extern M2C_UNK D_80327BFC;
extern M2C_UNK D_80327C10;
extern M2C_UNK D_80327C30;
extern void *gVehicleManager;
extern f32 D_80343E5C;
extern f32 D_80343ED0;
extern f32 D_80343ED4;
extern f32 D_80343ED8;
extern f32 D_80343EDC;
extern f32 D_80343EE0;
extern f32 D_80343EE4;
extern f32 D_80343EE8;
extern f32 D_80343EEC;
extern f32 D_80343EF0;
extern f32 D_80343EF4;
extern f32 D_80343EF8;
extern f32 D_80343EFC;
extern f32 D_80343F00;
extern f32 D_80343F04;
extern f32 D_80343F08;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    void *mC;
    u16 m10;
    char pad12[0x6];
    s32 m18;
    char pad1C[0x1];
    u8 m1D;
    char pad1E[0x6];
    s8 m24;
    char pad25[0xCB];
    s32 mF0;
    char padF4[0xA4];
    s8 m198;
    s8 m199;
    char pad19A[0xE2];
    void *m27C;
    char pad280[0x1C];
    s32 m29C;
    char pad2A0[0x14];
    f32 m2B4;
    char pad2B8[0x50];
    f32 m308;
    f32 m30C;
    f32 m310;
    char pad314[0x54];
    void *m368;
    char pad36C[0x8C];
    f32 m3F8;
    f32 m3FC;
    f32 m400;
    char pad404[0x54];
    void *m458;
    char pad45C[0xE5];
    s8 m541;
    char pad542[0x86];
    f32 m5C8;
    char pad5CC[0x4];
    f32 m5D0;
    f32 m5D4;
    f32 m5D8;
    s32 m5DC;
    f32 m5E0;
    f32 m5E4;
    char pad5E8[0x4];
    f32 m5EC;
    f32 m5F0;
    char pad5F4[0x50];
    f32 m644;
    s8 m648;
    char pad649[0x3];
    s32 m64C;
    s32 m650;
    char pad654[0x4];
    f32 m658;
    char pad65C[0x8];
    s32 m664;
    char pad668[0x114];
    s8 m77C;
    s8 m77D;
    char pad77E[0x13];
    s8 m791;
    s8 m792;
    s8 m793;
    s8 m794;
    char pad795[0x27];
    f32 m7BC;
    f32 m7C0;
    f32 m7C4;
    f32 m7C8;
    f32 m7CC;
    char pad7D0[0x4];
    f32 m7D4;
    f32 m7D8;
    f32 m7DC;
    s32 m7E0;
    s32 m7E4;
    char pad7E8[0xF0];
    f32 m8D8;
    f32 m8DC;
    f32 m8E0;
    char pad8E4[0x8];
    f32 m8EC;
    s8 m8F0;
    s8 m8F1;
    char pad8F2[0x42];
    s8 m934;
    char pad935[0x3];
    f32 m938;
    char pad93C[0x4];
    s8 m940;
    s8 m941;
    char pad942[0x26];
    s8 m968;
    s8 m969;
} Rec_func_802E4E24_arg0;
typedef struct {
    char pad0[0x6EFC];
    u8 m6EFC;
    char pad6EFD[0xBB];
    u8 m6FB8;
    char pad6FB9[0x1A7];
    f32 m7160;
} Rec_func_802E4E24_D_8032B734;
typedef struct {
    char pad0[0xA0];
    s16 mA0;
} Rec_func_802E4E24_temp_v0_2;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_3;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_4;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_5;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_6;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_7;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_8;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_9;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802E4E24_temp_v0_10;

void func_802E4E24(u8 *arg0, s32 arg1, s32 arg2) {
  f32 lit_0p0;
int *__repair_home1 = &arg1;

    void *sp28;
    f32 var_ft4;
    s32 temp_t4;
    s32 temp_v0;
    void *temp_a2;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    initObjectState(arg0);
    if ((((Rec_func_802E4E24_arg0 *) arg0)->m4) == 0xFFFF) {
        temp_v0 = allocEntityId();
        (((Rec_func_802E4E24_arg0 *) arg0)->m4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            debugPrintf(&D_80327BFC, &D_80327C10, &D_80327C30, 0x20D);
        }
    }
    temp_a2 = arg0 + 0x1A4;
    (((Rec_func_802E4E24_arg0 *) arg0)->mC) = temp_a2;
    (((Rec_func_802E4E24_arg0 *) arg0)->m940) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7D4) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7D8) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5DC) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m29C) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m664) = 2;
    (((Rec_func_802E4E24_arg0 *) arg0)->m24) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->mF0) = 5;
    (((Rec_func_802E4E24_arg0 *) arg0)->m77D) = 1;
    (((Rec_func_802E4E24_arg0 *) arg0)->m77C) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8F1) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m934) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5D4) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5D8) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5E0) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5E4) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m2B4) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7BC) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7C0) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5EC) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5F0) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m644) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m938) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m1D) = (arg2 & 0xFF);
    (((Rec_func_802E4E24_arg0 *) arg0)->m7DC) = 9.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5C8) = 400.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m5D0) = 1200.0f;
    sp28 = temp_a2;
    initItemSubParts(arg0);
    (((Rec_func_802E4E24_arg0 *) arg0)->m968) = 0;
    temp_t4 = ((((Rec_func_802E4E24_D_8032B734 *) gVehicleManager)->m6FB8) + (((Rec_func_802E4E24_D_8032B734 *) gVehicleManager)->m6EFC)) & 0xFF;
    var_ft4 = (f32) (((((Rec_func_802E4E24_D_8032B734 *) gVehicleManager)->m6FB8) + (((Rec_func_802E4E24_D_8032B734 *) gVehicleManager)->m6EFC)) & 0xFF);
    if (temp_t4 < 0) {
        var_ft4 += 4294967296.0f;
    }
    temp_v0_2 = (((Rec_func_802E4E24_arg0 *) arg0)->m27C);
    (((Rec_func_802E4E24_arg0 *) arg0)->m7CC) = (f32) (var_ft4 * (5.0f / (((Rec_func_802E4E24_D_8032B734 *) gVehicleManager)->m7160)));
    (((Rec_func_802E4E24_arg0 *) arg0)->m7C4) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m198) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m199) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m969) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m791) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m792) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m793) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m794) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7C8) = (f32) (1.0f + (((Rec_func_802E4E24_arg0 *) arg0)->m7CC));
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(u8 *, s32), 0xA4)(&arg0[(((Rec_func_802E4E24_temp_v0_2 *) temp_v0_2)->mA0)] + 0x1A4, (((Rec_func_802E4E24_arg0 *) arg0)->m4));
    if ((((Rec_func_802E4E24_arg0 *) arg0)->m1D) == 0) {
        (((Rec_func_802E4E24_arg0 *) arg0)->m10) = 1U;
    }
    setVehicleStateWord(sp28, (((Rec_func_802E4E24_arg0 *) arg0)->m10));
    (((Rec_func_802E4E24_arg0 *) arg0)->m648) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m64C) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m658) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m650) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m941) = 0;
    math_mtx4Identity((f32 *) (arg0 + 0x668));
    math_mtx4Identity((f32 *) (arg0 + 0x6A8));
    math_mtx4Identity((f32 *) (arg0 + 0x6E8));
    math_mtx4Identity((f32 *) (arg0 + 0x728));
    if ((*__repair_home1) != 0x11) {
        initVehicleVaporTrails(arg0);
    }
    (((Rec_func_802E4E24_arg0 *) arg0)->m7E0) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m7E4) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8F0) = 0;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8D8) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8DC) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8E0) = 0.0f;
    (((Rec_func_802E4E24_arg0 *) arg0)->m8EC) = (f32) 9999.0f;
    if ((u32) ((*__repair_home1) - 1) < 0x11U) {
        switch ((*__repair_home1)) {                             /* switch 1 */
case 20: goto switch_1_20;
case 19: goto switch_1_19;
case 27: goto switch_1_27;
case 18: goto switch_1_18;
case 28: goto switch_1_28;
        case 4:                                     /* switch 1 */
            initHvrTankState2(arg0);
            goto block_28;
        case 17:                                    /* switch 1 */
            initVehicleWithWeaponMounts(arg0);
            goto block_28;
        case 14:                                    /* switch 1 */
            initTurretMounts(arg0);
            goto block_28;
        case 15:                                    /* switch 1 */
            initTurretMountsA(arg0);
            goto block_28;
        case 16:                                    /* switch 1 */
            initTurretMountsB(arg0);
            goto block_28;
        case 8:                                     /* switch 1 */
            initHvrTankVariant5(arg0);
            goto block_28;
        case 3:                                     /* switch 1 */
            initTwinEngineVehicleAlt(arg0);
            goto block_28;
        case 10:                                    /* switch 1 */
            initHvrTankVariant6(arg0);
            goto block_28;
        case 9:                                     /* switch 1 */
            initHvrTankState(arg0);
            goto block_28;
        case 1:                                     /* switch 1 */
            initTwinEngineVehicle(arg0);
            goto block_28;
        case 12:                                    /* switch 1 */
            initHvrTankAltState(arg0);
            goto block_28;
        case 7:                                     /* switch 1 */
            initHvrTankVariant4(arg0);
            goto block_28;
        case 6:                                     /* switch 1 */
            initHvrTankVariant(arg0);
            goto block_28;
        case 5:                                     /* switch 1 */
            initHvrTankVariant2(arg0);
            goto block_28;
        case 2:                                     /* switch 1 */
            initHvrTankVariant3(arg0);
            goto block_28;
        case 11:                                    /* switch 1 */
            initHvrTankMounts(arg0);
            goto block_28;
        case 13:                                    /* switch 1 */
            initWeaponActor(arg0);
            goto block_28;
        }
    } else {
block_28:
        switch ((((Rec_func_802E4E24_arg0 *) arg0)->m18)) {                          /* switch 2 */
        case 3:                                     /* switch 2 */
switch_1_20:
            (((Rec_func_802E4E24_arg0 *) arg0)->m30C) = (f32) D_80343ED0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m310) = (f32) D_80343ED4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m308) = (f32) D_80343ED8;
            temp_v0_3 = (((Rec_func_802E4E24_arg0 *) arg0)->m368);
            (((Rec_func_802E4E24_arg0 *) arg0)->m3FC) = (f32) D_80343ED0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m400) = (f32) D_80343ED4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m3F8) = (f32) D_80343EDC;
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(u8 *), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_3 *) temp_v0_3)->m18)] + 0x2B8);
            temp_v0_4 = (((Rec_func_802E4E24_arg0 *) arg0)->m458);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(u8 *), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_4 *) temp_v0_4)->m18)] + 0x3A8);
            break;
        case 2:                                     /* switch 2 */
switch_1_19:
            (((Rec_func_802E4E24_arg0 *) arg0)->m30C) = (f32) D_80343EE0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m310) = (f32) D_80343EE4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m308) = (f32) D_80343EE8;
            temp_v0_5 = (((Rec_func_802E4E24_arg0 *) arg0)->m368);
            (((Rec_func_802E4E24_arg0 *) arg0)->m3FC) = (f32) D_80343EE0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m400) = (f32) D_80343EE4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m3F8) = (f32) D_80343EEC;
            M2C_FIELD(temp_v0_5, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_5 *) temp_v0_5)->m18)] + 0x2B8, 0);
            lit_0p0 = 0.0f;
            temp_v0_6 = (((Rec_func_802E4E24_arg0 *) arg0)->m458);
            M2C_FIELD(temp_v0_6, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_6 *) temp_v0_6)->m18)] + 0x3A8, 0);
            break;
        case 10:                                    /* switch 2 */
switch_1_27:
            (((Rec_func_802E4E24_arg0 *) arg0)->m30C) = (f32) D_80343EF0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m310) = (f32) D_80343EF4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m308) = (f32) D_80343EF8;
            temp_v0_7 = (((Rec_func_802E4E24_arg0 *) arg0)->m368);
            (((Rec_func_802E4E24_arg0 *) arg0)->m3FC) = (f32) D_80343EF0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m400) = (f32) D_80343EF4;
            (((Rec_func_802E4E24_arg0 *) arg0)->m3F8) = (f32) D_80343EFC;
            M2C_FIELD(temp_v0_7, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_7 *) temp_v0_7)->m18)] + 0x2B8, 0);
            temp_v0_8 = (((Rec_func_802E4E24_arg0 *) arg0)->m458);
            M2C_FIELD(temp_v0_8, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_8 *) temp_v0_8)->m18)] + 0x3A8, 0);
            break;
        case 1:                                     /* switch 2 */
switch_1_18:
            (((Rec_func_802E4E24_arg0 *) arg0)->m308) = lit_0p0;
            temp_v0_9 = (((Rec_func_802E4E24_arg0 *) arg0)->m368);
            (((Rec_func_802E4E24_arg0 *) arg0)->m310) = lit_0p0;
            (((Rec_func_802E4E24_arg0 *) arg0)->m30C) = (f32) D_80343F00;
            M2C_FIELD(temp_v0_9, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_9 *) temp_v0_9)->m18)] + 0x2B8, 0);
            break;
        case 11:                                    /* switch 2 */
switch_1_28:
            (((Rec_func_802E4E24_arg0 *) arg0)->m308) = lit_0p0;
            temp_v0_10 = (((Rec_func_802E4E24_arg0 *) arg0)->m368);
            (((Rec_func_802E4E24_arg0 *) arg0)->m30C) = (f32) D_80343F04;
            (((Rec_func_802E4E24_arg0 *) arg0)->m310) = (f32) D_80343F08;
            M2C_FIELD(temp_v0_10, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[(((Rec_func_802E4E24_temp_v0_10 *) temp_v0_10)->m18)] + 0x2B8, 0);
            break;
        }
    }
    (((Rec_func_802E4E24_arg0 *) arg0)->m541) = 1;
}
