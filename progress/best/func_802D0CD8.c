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

void mtxCopy(void *, void *); /* matched callee */
f32 math_mtx4Mult(void *, void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void scaleMatrix(void *, f32, f32, f32); /* matched callee */
void setObjScale(void *, f32); /* matched callee */
s32 spawnEffectObj(u8 *, s32, s32, f32); /* matched callee */
void * vehicleAllocSecondarySlot(s32, s32); /* matched callee */
void approxPosDistance(void *, void *); /* matched callee */
void spawnEffectAtMtx(s32, s32); /* matched callee */
f32 getTargetRange(void *); /* matched callee */
f32 func_802D2620(void *); /* matched callee */
void func_802D2768(void *, unsigned short); /* matched callee */
void setSubObjectTimer(void *, f32); /* matched callee */
void setVehicleVelocity(void *, f32); /* matched callee */
void setSubObjectValue(void *, s32); /* matched callee */
void setTrackerTarget(void *, s32); /* matched callee */
void func_802D4050(void *, char); /* matched callee */
M2C_UNK getEntityPartMatrix(s32, f32, M2C_UNK *);     /* extern */
M2C_UNK spawnBlastIfClear(u8 *, M2C_UNK *);             /* extern */
s32 spawnWeaponIfClear(u8 *, M2C_UNK *);                 /* extern */
s32 getObjectSlot(u8 *, M2C_UNK);                   /* extern */
s32 lockOnTarget(u8 *, M2C_UNK *, M2C_UNK *, f32, f32, s32, s32); /* extern */
s32 checkObjectContact(u8 *, M2C_UNK *, f32, f32, f32, s32, s32); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_802D405C(u8 *, void *, s32, f32);            /* extern */
s32 startSoundEmitter(u8 *, void *, M2C_UNK, s32, s32); /* extern */
M2C_UNK updateEmitterMtx(u8 *, void *, M2C_UNK *);     /* extern */
M2C_UNK setEmitterVolumeIfValid(u8 *, void *, f32);       /* extern */
M2C_UNK setVehicleSlotFlag(u8 *, void *, M2C_UNK);       /* extern */
s32 sumVarArgs(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 isSlotStateFour();                             /* extern */
s32 isGameplayMode(u8 **, M2C_UNK *);                /* extern */
s32 getVehicleObj(s32);                             /* extern */
M2C_UNK vehicleGetPosition(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80318C84(s32, void *);                 /* extern */
s32 func_80319210(s32);                             /* extern */
M2C_UNK removeObjFxRecord(void *, f32);             /* extern */
M2C_UNK setObjRadius(s32, f32, f32, f32); /* extern */
M2C_UNK updateObjSoundEmitter(void *, M2C_UNK);             /* extern */
M2C_UNK updateActorShadow(void *, s32, M2C_UNK *);      /* extern */
M2C_UNK math_mtx4Identity();      /* extern */
extern u8 D_80327864;
extern u8 sGameMode;
extern u8 *sGameState;
extern f32 D_80342AC8;
extern f32 D_80342ACC;

typedef struct {
    char pad0[0x4];
    s32 m4;
    void *m8;
    char padC[0x40];
    s32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    s32 m60;
    char pad64[0xF4];
    void *m158;
    char pad15C[0x40];
    s32 m19C;
    s32 m1A0;
    s32 m1A4;
    s16 m1A8;
    char pad1AA[0x2];
    f32 m1AC;
    u8 m1B0;
    u8 m1B1;
    char pad1B2[0x2];
    s32 m1B4;
    s32 m1B8;
    s32 m1BC;
} Rec_func_802D0CD8_arg0;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802D0CD8_temp_v1;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802D0CD8_temp_v1_2;
typedef struct {
    char pad0[0xAC];
    s8 mAC;
} Rec_func_802D0CD8_temp_v0;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802D0CD8_temp_v0_2;
typedef struct {
    char pad0[0x50];
    s16 m50;
} Rec_func_802D0CD8_temp_v1_3;

u8 func_802D0CD8(u8 *arg0, s32 arg1, f32 arg2) {
    void *sp30;
    void *sp34;
    void *sp38;
    f32 unset_f0;
    M2C_UNK sp40;
    M2C_UNK sp84;
    M2C_UNK spC8;
    M2C_UNK sp110;
    M2C_UNK sp158;
    M2C_UNK sp188;
    M2C_UNK sp18C;
    M2C_UNK sp190;
    M2C_UNK sp198;
    M2C_UNK sp1C8;
    M2C_UNK sp1CC;
    M2C_UNK sp1D0;
    M2C_UNK sp1EC;
    M2C_UNK sp22C;
    M2C_UNK sp270;
    M2C_UNK sp2B0;
    s32 sp2E0;
    s32 sp2E4;
    s32 sp2E8;
    M2C_UNK sp2F0;
    s32 sp320;
    f32 sp78;
    s32 sp324;
    s32 sp328;
    s32 sp330;
    u8 sp337;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    s32 temp_a3;
    s32 temp_t3;
    s32 temp_t6;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    u8 *temp_v0_2;

    sp337 = 1;
    M2C_FIELD((((Rec_func_802D0CD8_arg0 *) arg0)->m158), M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802D0CD8_temp_v1 *) (((Rec_func_802D0CD8_arg0 *) arg0)->m158))->m10) + arg0 + 0x80, &sp2B0);
    sp38 = (arg0 + 0x80);
    func_802D405C(arg0, (arg0 + 0x80), arg1, arg2);
    M2C_FIELD((((Rec_func_802D0CD8_arg0 *) arg0)->m158), M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802D0CD8_temp_v1_2 *) (((Rec_func_802D0CD8_arg0 *) arg0)->m158))->m10) + arg0 + 0x80, &sp2F0);
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1B0) != 0) {
        math_mtx4Identity(&sp22C);
        mtxRotateAxis(&sp22C, D_80342AC8 * (f32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8), 0x79);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8) = (s32) (((s32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8) % 360) + (((Rec_func_802D0CD8_arg0 *) arg0)->m1BC));
        mtxRotateAxis(&sp22C, 0.26179948f, 0x78);
        mtxRotateAxis(&sp22C, D_80342ACC * (f32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4), 0x7A);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4) = (s32) (((s32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4) % 360) + 0x1E);
        unset_f0 = math_mtx4Mult(&sp1EC, &sp2F0, &sp22C);
        getEntityPartMatrix((((Rec_func_802D0CD8_arg0 *) arg0)->m4), 0.0f, &sp1EC);
    }
    updateEmitterMtx(sGameState + 0x8F4, arg0 + 0x64, &sp2F0);
    mtxCopy(&sp270, &sp2F0);
    mtxTranslateBy(&sp270, 0.0f, -5.0f, 0.0f);
    mtxCopy(arg0 + 0x1C4, &sp270);
    temp_v0 = arg0 + 0x1C0;
    sp34 = temp_v0;
    (((Rec_func_802D0CD8_temp_v0 *) temp_v0)->mAC) = 1;
    if (getObjectSlot(sGameState, 1) == (((Rec_func_802D0CD8_arg0 *) arg0)->m19C)) {
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) - 1;
        temp_t3 = (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0);
        if (temp_t3 == 0) {
            if (D_80327864 == 0) {
                temp_t6 = (((Rec_func_802D0CD8_arg0 *) arg0)->m60);
                temp_a3 = sumVarArgs(0x1388, 0x1F4, 0);
                switch (temp_t6 - 30) {
                case 0:
                case 1:
                case 2:
                case 3:
                    sp30 = (arg0 + 0x3A0);
                    if (startSoundEmitter(sGameState + 0x8F4, (arg0 + 0x3A0), 0x32, temp_a3, 0x30) != 0) {
                        setVehicleSlotFlag(sGameState + 0x8F4, sp30, 0);
                        setEmitterVolumeIfValid(sGameState + 0x8F4, sp30, 0.5f);
                    }
                    break;
                default:
                    sp30 = (arg0 + 0x3A8);
                    if (startSoundEmitter(sGameState + 0x8F4, (arg0 + 0x3A8), 0x2C, temp_a3, 0x30) != 0) {
                        setVehicleSlotFlag(sGameState + 0x8F4, sp30, 0);
                        setEmitterVolumeIfValid(sGameState + 0x8F4, sp30, 0.5f);
                    }
                    break;
                }
                D_80327864 = 1;
            }
        } else {
            math_mtx4Identity(&sp198);
            temp_v0_2 = (((Rec_func_802D0CD8_arg0 *) arg0)->m8);
            M2C_FIELD((((Rec_func_802D0CD8_temp_v0_2 *) temp_v0_2)->mD8), M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *), 0x54)((((Rec_func_802D0CD8_temp_v1_3 *) (((Rec_func_802D0CD8_temp_v0_2 *) temp_v0_2)->mD8))->m50) + temp_v0_2, &sp1C8, &sp1CC, &sp1D0);
            vehicleGetPosition(getObjectSlot(sGameState, 1), &sp188, &sp18C, &sp190);
            approxPosDistance(&sp158, &sp198);
            (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = (s32) (unset_f0 * 0.5f);
        }
    } else {
        D_80327864 = 0;
    }
    if (((((Rec_func_802D0CD8_arg0 *) arg0)->m19C) != 0) && (func_80319210((((Rec_func_802D0CD8_arg0 *) arg0)->m19C)) != 0)) {
        func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), NULL);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m19C) = 0;
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = 1;
        func_802D4050(sp38, 1);
    }
    if ((((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) >= 0.5f) && ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 1)) || ((((Rec_func_802D0CD8_arg0 *) arg0)->m1B1) != 0)) {
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 1) {
            (((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) = 2;
            setSubObjectTimer(sp38, (((Rec_func_802D0CD8_arg0 *) arg0)->m1AC));
            setVehicleVelocity(sp38, (((Rec_func_802D0CD8_arg0 *) arg0)->m1AC));
            func_802D2768(sp38, 0U);
        }
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m19C) != 0) {
            func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), arg0);
            setTrackerTarget(sp38, getVehicleObj((((Rec_func_802D0CD8_arg0 *) arg0)->m19C)));
        } else {
            if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A4) != 0) {
                setSubObjectValue(sp38, (((Rec_func_802D0CD8_arg0 *) arg0)->m1A4));
            }
        }
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B1) = 0U;
    }
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 2) {
        sp34 = temp_v0;
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
            var_fv0 = 20.0f;
        } else if ((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) < 1.0f) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 10.0f;
        }
        if (var_fv0 == 0.0f) {
            var_v0 = lockOnTarget(sGameState, &sp2B0, &sp2F0, (((Rec_func_802D0CD8_arg0 *) arg0)->m50), (((Rec_func_802D0CD8_arg0 *) arg0)->m54), (((Rec_func_802D0CD8_arg0 *) arg0)->m4C), 1);
        } else {
            var_v0 = checkObjectContact(sGameState, &sp2F0, var_fv0, (((Rec_func_802D0CD8_arg0 *) arg0)->m50), (((Rec_func_802D0CD8_arg0 *) arg0)->m54), (((Rec_func_802D0CD8_arg0 *) arg0)->m4C), 1);
        }
        sp330 = var_v0;
        if (var_v0 != 0) {
            var_v1 = var_v0 == 5;
            if (var_v1 != 0) {
                var_v1 = isSlotStateFour(var_v0 ^ 5) != 0;
                if (var_v1 != 0) {
                    var_v1 = sGameMode != 7;
                }
            }
            if (var_v1 == 0) {
                removeObjFxRecord(sp34, 0.0f);
                updateObjSoundEmitter(arg0, 0);
                updateActorShadow(arg0, sp330, &sp2F0);
                sp337 = 0;
                if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
                    spawnEffectAtMtx((s32) arg0, (s32) &sp2B0);
                } else {
                    math_mtx4Identity(&sp110);
                    temp_v0_3 = spawnEffectObj(sGameState, (s32) &sp110, 0, 0.9f);
                    if (temp_v0_3 != 0) {
                        var_fv0_2 = ((((Rec_func_802D0CD8_arg0 *) arg0)->m50) / 1600.0f) * 30.0f;
                        if (var_fv0_2 < 12.5f) {
                            var_fv0_2 = (12.5f);
                        } else {
                            if (var_fv0_2 > 35.0f) {
                                var_fv0_2 = (35.0f);
                            }
                        }
                        setObjScale((void *) temp_v0_3, var_fv0_2);
                    }
                }
                if ((((Rec_func_802D0CD8_arg0 *) arg0)->m19C) != 0) {
                    func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), NULL);
                }
                func_802D4050(sp38, 0);
            } else {
                goto block_52;
            }
        } else {
block_52:
            if (sGameMode == 6) {
                if (getTargetRange(sp38) <= 0.0f) {
                    removeObjFxRecord(sp34, 0);
                    updateObjSoundEmitter(arg0, 0);
                    updateActorShadow(arg0, sp330, &sp2F0);
                    sp337 = 0;
                    math_mtx4Identity(&spC8);
                    temp_v0_4 = spawnEffectObj(sGameState, (s32) &spC8, 0, 0.9f);
                    if (temp_v0_4 != 0) {
                        var_fv0_3 = ((((Rec_func_802D0CD8_arg0 *) arg0)->m50) / 1600.0f) * 30.0f;
                        if (var_fv0_3 < 12.5f) {
                            var_fv0_3 = (12.5f);
                        } else {
                            if (var_fv0_3 > 35.0f) {
                                var_fv0_3 = (35.0f);
                            }
                        }
                        setObjScale((void *) temp_v0_4, var_fv0_3);
                    }
                }
                if (sp328 <= 0.0f) {
                    sp337 = 0;
                    removeObjFxRecord(sp34, 0);
                    updateObjSoundEmitter(arg0, 0);
                    updateActorShadow(arg0, sp330, &sp2F0);
                    math_mtx4Identity(&sp84);
                    scaleMatrix(&sp84, 30.0f, 30.0f, 30.0f);
                    temp_v0_5 = spawnWeaponIfClear(sGameState, &sp84);
                    if (temp_v0_5 != 0) {
                        setObjRadius(temp_v0_5, 30.0f, 30.0f, 30.0f);
                    }
                }
            } else if ((getTargetRange(sp38) <= 0.0f) && (isSlotStateFour() == 0) && (sGameMode != 7)) {
                removeObjFxRecord(sp34, 0);
                if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
                    spawnEffectAtMtx((s32) arg0, (s32) &sp2B0);
                } else {
                    math_mtx4Identity(&sp40);
                    sp78 = func_802D2620(sp38);
                    scaleMatrix(&sp40, 30.0f, 30.0f, 30.0f);
                    if (sGameMode == 3) {
                        vehicleAllocSecondarySlot((s32) sGameState, (s32) &sp40);
                    } else if ((isGameplayMode(&sGameState, &sp40) != 0) || (sGameMode == 1)) {
                        if (sp78 > 24.0f) {
                            spawnBlastIfClear(sGameState, &sp40);
                        } else {
                            temp_v0_6 = spawnWeaponIfClear(sGameState, &sp40);
                            if (temp_v0_6 != 0) {
                                setObjRadius(temp_v0_6, 30.0f, 30.0f, 30.0f);
                            }
                        }
                    } else {
                        spawnBlastIfClear(sGameState, &sp40);
                    }
                    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m19C) != 0) {
                        func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), NULL);
                    }
                    func_802D4050(sp38, 0);
                    if (sp330 == 0) {
                        updateObjSoundEmitter(arg0, 0);
                        updateActorShadow(arg0, 5, &sp40);
                    }
                }
                sp337 = 0;
            }
        }
    }
    (((Rec_func_802D0CD8_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) + arg2);
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m58) < (((Rec_func_802D0CD8_arg0 *) arg0)->m5C)) {
        sp337 = 0;
        if ((sp337 ^ 1) == 0) {
            updateObjSoundEmitter(arg0, 0);
            updateActorShadow(arg0, 0, &sp2F0);
        }
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m19C) != 0) {
            func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), NULL);
        }
        func_802D4050(sp38, 0);
        removeObjFxRecord(sp34, 0);
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
            spawnEffectAtMtx((s32) arg0, (s32) &sp2B0);
        }
    }
    return sp337;
}
