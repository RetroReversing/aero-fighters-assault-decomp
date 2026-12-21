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

M2C_UNK initExplosionEffect(s32, M2C_UNK);                /* extern */
s32 vehicleAllocSecondarySlot(s32, M2C_UNK *);                  /* extern */
s32 initNamedTwinParts(s32, M2C_UNK *);                  /* extern */
M2C_UNK triggerVehicleRumble(s32, void *, M2C_UNK);        /* extern */
s32 getObjectSlot(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802D2518(void *, s32 *, f32 *, f32 *); /* extern */
f32 func_802D2564(void *);                          /* extern */
s32 func_802D258C(void *);                          /* extern */
f32 getSubObjectF32(void *);                          /* extern */
s32 func_802D2984(void *);                          /* extern */
s32 isSlotFieldInRange(void *);                          /* extern */
M2C_UNK func_802D70FC(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E8C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E9C(s32, M2C_UNK);                /* extern */
extern s32 gVehicleManager;

u8 func_803187BC(u8 *arg0_in, s32 arg1, f32 arg2) {
  u8 * arg0;
    M2C_UNK sp90;
    s32 sp60[6];
    s32 sp8C;
    f32 sp88;
    f32 sp84;
    s32 temp_v0_2;
    M2C_UNK sp38;
    f32 sp2C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    u8 sp83;
    s32 temp_v0_3;
    s32 temp_v0_5;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_5;
  arg0 = arg0_in;

    sp83 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x19B) != 0) {
        sp83 = 0;
    } else if ((M2C_FIELD(arg0, f32 *, 0x4C) <= 1.0f) || (M2C_FIELD(arg0, u8 *, 0x24) != 0)) {
        if ((func_802D2984(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 0) && (M2C_FIELD(arg0, u8 *, 0x19C) == 0)) {
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp38);
            if (func_802D258C(M2C_FIELD(arg0, M2C_UNK **, 0xC)) != 0) {
                temp_v0_2 = initNamedTwinParts(gVehicleManager, &sp38);
                if (temp_v0_2 != 0) {
                    func_802D70FC(temp_v0_2, 0x41700000);
                }
            } else {
                temp_v0_3 = vehicleAllocSecondarySlot(gVehicleManager, &sp38);
                if (temp_v0_3 != 0) {
                    initExplosionEffect(temp_v0_3, 0x41700000);
                }
            }
            if (((s32)arg0 == (s32)getObjectSlot(gVehicleManager, 0)) || ((s32)arg0 == (s32)getObjectSlot(gVehicleManager, 1))) {
                triggerVehicleRumble(gVehicleManager, arg0, 0x3F000000);
            }
            M2C_FIELD(arg0, u8 *, 0x19C) = 1U;
        }
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32, f32), 0x34)(M2C_FIELD(temp_v0, s16 *, 0x30) + temp_v1, arg1, arg2);
        if (M2C_FIELD(arg0, u8 *, 0xF8) == 0) {
            temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x18);
            if ((temp_v0_5 != 0xE) && (temp_v0_5 != 0xF) && (temp_v0_5 != 0x10)) {
                temp_a0 = M2C_FIELD(arg0, s32 *, 0xDC);
                if (temp_a0 != 0) {
                    func_80318E9C(temp_a0, 0);
                }
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xD8);
                if (temp_a0_2 != 0) {
                    func_80318E8C(temp_a0_2, 0);
                }
                M2C_FIELD(arg0, u8 *, 0xF8) = 1U;
            }
        }
        do { do { temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC); } while (0); } while (0);
        temp_v0_6 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0_6, s16 *, 0x10) + temp_v1_2, &sp90);
        func_802D2518(M2C_FIELD(arg0, M2C_UNK **, 0xC), &sp8C, &sp88, &sp84);
        temp_fv0 = func_802D2564(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        sp88 = temp_fv0;
        temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK *, s32, f32, f32), 0x14)(M2C_FIELD(temp_v0_7, s16 *, 0x10) + arg0, &sp90, sp8C, temp_fv0, sp84);
        if (isSlotFieldInRange(M2C_FIELD(arg0, M2C_UNK **, 0xC)) != 0) {
            temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(arg0, u8 *, 0x19B) = 1U;
            if (M2C_FIELD(temp_v0_8, s32 (**)(void *), 0x94)(M2C_FIELD(temp_v0_8, s16 *, 0x90) + arg0) == 0) {
                M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
            }
        }
    } else {
        temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0_9 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, s32, f32), 0x74)(M2C_FIELD(temp_v0_9, s16 *, 0x70) + temp_v1_3, arg1, arg2);
        temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        do { do { temp_v0_10 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8); } while (0); } while (0);
        M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0_10, s16 *, 0x10) + temp_v1_3, &sp90);
        func_802D2518(M2C_FIELD(arg0, M2C_UNK **, 0xC), &sp8C, &sp88, &sp84);
        temp_fv0_2 = func_802D2564(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        sp88 = temp_fv0_2;
        temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_11, M2C_UNK (**)(void *, M2C_UNK *, s32, f32, f32), 0x14)(M2C_FIELD(temp_v0_11, s16 *, 0x10) + arg0, &sp90, sp8C, temp_fv0_2, sp84);
        do { temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0); do { M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, s32), 0xEC)(M2C_FIELD(temp_v0_12, s16 *, 0xE8) + arg0, arg1); } while (0); } while (0);
        temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        do { do { M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, s32, f32), 0x5C)(M2C_FIELD(temp_v0_13, s16 *, 0x58) + arg0, arg1, arg2); } while (0); } while (0);
    }
    if (M2C_FIELD(arg0, f32 *, 0x50) != 0.0f) {
        do { do { M2C_FIELD(arg0, f32 *, 0x54) = (f32) (M2C_FIELD(arg0, f32 *, 0x54) + arg2); } while (0); } while (0);
    }
    if (M2C_FIELD(arg0, f32 *, 0x54) > 3.0f) {
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    }
    temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    do { do { M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, s32), 0x34)(M2C_FIELD(temp_v0_14, s16 *, 0x30) + arg0, arg1); } while (0); } while (0);
    temp_v0_15 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    do { do { M2C_FIELD(temp_v0_15, M2C_UNK (**)(void *, s32), 0x3C)(M2C_FIELD(temp_v0_15, s16 *, 0x38) + arg0, arg1); } while (0); } while (0);
    if ((sp83 != 0) && (M2C_FIELD(arg0, u8 *, 0xB8) != 0xFF)) {
        temp_v0_16 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        if (M2C_FIELD(temp_v0_16, s32 (**)(void *), 0x94)(M2C_FIELD(temp_v0_16, s16 *, 0x90) + arg0) == 0) {
            sp2C = 0.0f;
            temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            M2C_FIELD(arg0, f32 *, 0x8C) = getSubObjectF32(M2C_FIELD(arg0, M2C_UNK **, 0xC));
            temp_v0_17 = M2C_FIELD(temp_v1_5, M2C_UNK **, 0xD8);
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x8C);
            M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(temp_v0_17, f32 (**)(void *), 0x5C)(M2C_FIELD(temp_v0_17, s16 *, 0x58) + temp_v1_5);
            if (temp_fv1 > 0.0f) {
                sp2C = M2C_FIELD(arg0, f32 *, 0x90) / temp_fv1;
            }
            temp_v0_18 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_18, M2C_UNK (**)(void *, f32, M2C_UNK *), 0x44)(M2C_FIELD(temp_v0_18, s16 *, 0x40) + arg0, sp2C, &sp90);
        }
    }
    return sp83;
}
