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

void func_80205F60(s32); /* matched callee */
f32 getFrameTime(void); /* matched callee */
s32 isButtonJustPressed(s32, s32); /* matched callee */
u8 func_80291664(void *); /* matched callee */
void teardownStageState(u8 *); /* matched callee */
M2C_UNK func_80205BBC(M2C_UNK, u8 *);               /* extern */
f64 getTimerSeconds(M2C_UNK);                         /* extern */
M2C_UNK gfxBegin();                            /* extern */
M2C_UNK func_80221BC4();                            /* extern */
s32 func_80223E48();                                /* extern */
M2C_UNK func_802A5EC8(u8 *);                        /* extern */
M2C_UNK updateBriefingPhase(u8 *);                        /* extern */
M2C_UNK updateSkippableTimer(u8 *);                        /* extern */
M2C_UNK updateStageEndState(u8 *);                        /* extern */
M2C_UNK func_802A6B2C(u8 *);                        /* extern */
M2C_UNK menuUpdateState(u8 *);                        /* extern */
M2C_UNK func_802A72E4(u8 *);                        /* extern */
M2C_UNK updateSubObjectPair(u8 *);                        /* extern */
M2C_UNK updateFacingMatrices(u8 *);                        /* extern */
M2C_UNK updateObjectPools(u8 *);                        /* extern */
M2C_UNK func_802A7C08(u8 *);                        /* extern */
M2C_UNK updateStageTransition(u8 *);                        /* extern */
M2C_UNK advanceStageGameMode(u8 *);                        /* extern */
M2C_UNK func_802A89E0(u8 *);                        /* extern */
M2C_UNK drawScreenFrame(u8 *, M2C_UNK);               /* extern */
M2C_UNK func_802AFC48(u8 *);                        /* extern */
s32 func_802AFD20(u8 *);                            /* extern */
s32 func_802AFD50(u8 *);                            /* extern */
M2C_UNK initMenuState(u8 *, u8 *, u8 *, u8 *);      /* extern */
M2C_UNK func_802E9B5C(s32);                         /* extern */
M2C_UNK func_802FA278(u8 *, u8 *);                  /* extern */
M2C_UNK func_80302418(s32, M2C_UNK, u8 *);          /* extern */
M2C_UNK updateEmitterSlots(s32);                         /* extern */
M2C_UNK func_80302E54(s32, f32);                    /* extern */
M2C_UNK func_8031762C(u8 *, u8 *, u8 *);            /* extern */
s32 getVehicleActive(u8 *);                            /* extern */
f32 getStatCurrent(u8 *);                            /* extern */
M2C_UNK updateAllFx();                            /* extern */
extern u8 sGameMode;

void func_802AF8D8(u8 *arg0_in) {
    u8 *arg0_in_2 = arg0_in;
    s32 once_0;
  u8 * arg0;
    u8 *sp2C;
    u8 *sp28;
    f32 temp_fv0;
    u8 *temp_s1;
    u8 *var_a0;
    u8 *var_s2;
    s32 temp_s3;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
  arg0 = arg0_in;

    if (func_80223E48() != 0) {
        
        
        
        do {
            func_802E9B5C((arg0_in + 0x362C));
            func_802AFC48(arg0);
            temp_s3 = sGameMode;
            if (M2C_FIELD(arg0, u8 *, 0x4E38) == 0) {
                temp_fv0 = getFrameTime();
                M2C_FIELD(arg0, f32 *, 0x32B0) = temp_fv0;
                M2C_FIELD(arg0, f32 *, 0x32A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x32A8) + temp_fv0);
            }
            updateEmitterSlots((arg0_in + 0x8F4));
            func_80302E54((arg0_in_2 + 0x3228), (f32) getTimerSeconds(0));
            if (func_802AFD50(arg0) != 0) {
                func_802A89E0(arg0);
                if (getStatCurrent(arg0 + 0x365C) > 0.0f) {
                    func_802A72E4(arg0);
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x3343) != 0) {
                var_s2 = arg0 + 0x4E3C;
                menuUpdateState(arg0);
                goto block_25;
            }
            updateStageEndState(arg0);
            updateStageTransition(arg0);
            if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                if (func_802AFD20(arg0) == 0) {
                    updateBriefingPhase(arg0);
                    func_802A6B2C(arg0);
                    func_802A5EC8(arg0);
                    updateObjectPools(arg0);
                    updateSkippableTimer(arg0);
                    updateSubObjectPair(arg0);
                    func_802A7C08(arg0);
                    if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                        advanceStageGameMode(arg0);
                        if (M2C_FIELD(arg0, s32 *, 0x4E1C) != 0) {
                            updateFacingMatrices(arg0);
                        }
                        goto block_14;
                    }
                } else {
block_14:
                    updateAllFx();
                    if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                        if ((((u8) temp_s3) != 0x1E) && (((u8) temp_s3) != 0x20)) {
                            if (((u8) temp_s3) != 0x21) {
                                var_a0 = arg0 + 0x20;
                                goto block_23;
                            }
                        }
                        if ((isButtonJustPressed(0, 0x1000) != 0) || (var_a0 = arg0 + 0x20, (isButtonJustPressed(0, 0x8000) != 0))) {
                            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
                            sp28 = arg0 + 0x340C;
                            sp2C = arg0 + 0x3350;
                            M2C_FIELD(temp_v1, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v1, s16 *, 0x50) + temp_v0);
                            teardownStageState(arg0);
                            M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                            initMenuState(arg0 + 0x32BC, arg0, sp2C, sp28);
                            M2C_FIELD(arg0, u8 *, 0x3343) = 1U;
                        } else {
block_23:
                            var_s2 = arg0 + 0x4E3C;
                            if (func_80291664(var_a0) != 0) {
                                func_802FA278(arg0 + 0x10, arg0 + 0x4DD4);
                            }
block_25:
                            gfxBegin();
                            func_80302418((arg0 + 0x8F4), 0, arg0 + 0x4DD4);
                            func_80205BBC(0, arg0 + 0x4DD4);
                            func_80205F60(0);
                            if ((getVehicleActive(var_s2) != 0) && (((u8) temp_s3) == 0xC)) {
                                temp_s1 = arg0 + 0x65B8;
                                if (M2C_FIELD(arg0, s32 *, 0x65B4) != 0xD) {
                                    func_8031762C(var_s2, temp_s1, arg0 + 0x65B4);
                                }
join_0:
                                func_80205BBC(1, temp_s1);
                                func_80205F60(1);
                            do { once_0 = 0; } while (0); if (once_0) goto join_0;
                            }
                            if (((s32) ((u8) temp_s3) >= 0x11) && ((s32) ((u8) temp_s3) < 0x1B)) {
                                temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                                if (temp_v0 != NULL) {
                                    temp_v1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
                                    if (M2C_FIELD(temp_v1_2, s32 (**)(void *), 0x74)(M2C_FIELD(temp_v1_2, s16 *, 0x70) + temp_v0) != 0) {
                                        func_80205BBC(1, arg0 + 0x65B8);
                                        func_80205F60(1);
                                    }
                                }
                            }
                            drawScreenFrame(arg0, 0);
                            func_80221BC4();
                        }
                    }
                }
            }
        } while (func_80223E48() != 0);
    }
}
