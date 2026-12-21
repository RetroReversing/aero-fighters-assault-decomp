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

f32 getSelectorTableFloat(s32, s32); /* matched callee */
s32 isButtonJustPressed(s32, s32); /* matched callee */
f32 getSlotBaseFloat(void *); /* matched callee */
M2C_UNK updateControllerChannels();                     /* extern */
extern M2C_UNK D_80328B20;
extern M2C_UNK D_80328B88;
extern u8 D_80328B8C;
extern u8 D_80328B90;
extern u8 D_80328B94;
extern void *gSlotBase;
extern u8 sGameMode;
extern f32 D_8034453C;
extern f64 D_80344540;
extern f64 D_80344548;
extern M2C_UNK menuCursorFlags;
extern M2C_UNK D_80348B64;
extern M2C_UNK D_80348B8C;
extern M2C_UNK D_80348B84;
extern M2C_UNK D_80348B7C;
extern M2C_UNK D_80348B94;

typedef struct { s32 b[26]; } Blob68;

typedef struct { unsigned char pad[276]; int value; } __repair_field_114;
s32 func_802F7A50(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    s32 chain_once_0;

    Blob68 sp38;
    s32 spA4;
    f32 temp_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv0_2;
    f64 temp_fv1;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s32 temp_a0;
    s32 temp_v0_8;
    u8 temp_t3;
    u8 temp_t9;
    u8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v0_9;
    u8 temp_v1;
    u8 temp_v1_2;

    spA4 = 1;
    do { temp_v0 = M2C_FIELD(arg0, u8 *, 4); } while (0);
    (void)0;
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) (M2C_FIELD(arg0, f32 *, 0xC8) + arg2);
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (M2C_FIELD(arg0, f32 *, 0xCC) - arg2);
    { f32 sp34; if (temp_v0 == 0xC) {
        sp38 = *(Blob68 *)&D_80328B20;
        sp34 = getSelectorTableFloat(0, 0);
        temp_fv0 = getSelectorTableFloat(0, 1);
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        if ((var_fv1 < 0.2f) && (M2C_FIELD(arg0, u8 *, 0x112) != 6)) {
            M2C_FIELD(arg0, u8 *, 0x112) = 6U;
            M2C_FIELD(arg0, u8 *, 0x113) = 6U;
        }
        if (sp34 > 0.0f) {
            var_fv1_2 = sp34;
        } else {
            var_fv1_2 = -sp34;
        }
        if ((var_fv1_2 < 0.2f) && (M2C_FIELD(arg0, u8 *, 0x113) != 6)) {
            M2C_FIELD(arg0, u8 *, 0x112) = 6U;
            M2C_FIELD(arg0, u8 *, 0x113) = 6U;
        }
        temp_fv1 = (f64) temp_fv0;
        temp_fv0_2 = (f64) sp34;
        if ((0.8 < temp_fv1) && (M2C_FIELD(arg0, u8 *, 0x112) == 6)) {
            M2C_FIELD(arg0, u8 *, 0x112) = 1U;
        }
        if ((temp_fv1 < (-0.799999999999998)) && (M2C_FIELD(arg0, u8 *, 0x112) == 6)) {
            M2C_FIELD(arg0, u8 *, 0x112) = 2U;
        }
        if ((0.8 < temp_fv0_2) && (M2C_FIELD(arg0, u8 *, 0x113) == 6)) {
            M2C_FIELD(arg0, u8 *, 0x113) = 4U;
        }
        if ((temp_fv0_2 < (-0.799999999999998)) && (M2C_FIELD(arg0, u8 *, 0x113) == 6)) {
            M2C_FIELD(arg0, u8 *, 0x113) = 3U;
        }
        if (isButtonJustPressed(0, 0x800) != 0) {
            M2C_FIELD(arg0, u8 *, 0x112) = 1U;
        }
        if (isButtonJustPressed(0, 0x400) != 0) {
            M2C_FIELD(arg0, u8 *, 0x112) = 2U;
        }
        if (isButtonJustPressed(0, 0x200) != 0) {
            M2C_FIELD(arg0, u8 *, 0x113) = 3U;
        }
        if (isButtonJustPressed(0, 0x100) != 0) {
            M2C_FIELD(arg0, u8 *, 0x113) = 4U;
        }
        switch ((M2C_FIELD(arg0, u8 *, 0x113)))
        {

          case 4:
                        M2C_FIELD(arg0, s16 *, 0x110) = (s16) (M2C_FIELD(arg0, s16 *, 0x110) + 1);
                        if (M2C_FIELD(arg0, s16 *, 0x110) >= 0x1B) {
                            M2C_FIELD(arg0, s16 *, 0x110) = 0;
                        }
                        M2C_FIELD(arg0, u8 *, 0x113) = 5U;
            break;

          case 3:
            M2C_FIELD(arg0, s16 *, 0x110) = (s16) (M2C_FIELD(arg0, s16 *, 0x110) - 1);
            if (M2C_FIELD(arg0, s16 *, 0x110) < 0) {
                M2C_FIELD(arg0, s16 *, 0x110) = 0x19;
            }
            M2C_FIELD(arg0, u8 *, 0x113) = 5U;
            break;
            break;
        }
        switch ((M2C_FIELD(arg0, u8 *, 0x112))) {
            case 1:
                temp_v0_5 = M2C_FIELD(arg0, s16 *, 0x110);
                if (temp_v0_5 >= 6) {
                    M2C_FIELD(arg0, s16 *, 0x110) = (s16) (temp_v0_5 - 6);
                } else {
chain_0:
                if (temp_v0_5 < 6) {
                    M2C_FIELD(arg0, s16 *, 0x110) = (s16) (temp_v0_5 + 0x18);
                    temp_v0_6 = M2C_FIELD(arg0, s16 *, 0x110);
                    if (temp_v0_6 >= 0x1B) {
                        M2C_FIELD(arg0, s16 *, 0x110) = (s16) (temp_v0_6 - 6);
                    }
                } else if (temp_v0_5 < 0) {
                    M2C_FIELD(arg0, s16 *, 0x110) = 0x1A;
                }
                }
                do { chain_once_0 = 0; } while (0);
                if (chain_once_0) goto chain_0;
                M2C_FIELD(arg0, u8 *, 0x112) = 5U;
                break;
            case 2:
                M2C_FIELD(arg0, s16 *, 0x110) = (s16) (M2C_FIELD(arg0, s16 *, 0x110) + 6);
                temp_v0_4 = M2C_FIELD(arg0, s16 *, 0x110);
                if (temp_v0_4 == 0x1E) {
                    M2C_FIELD(arg0, s16 *, 0x110) = 0;
                } else if (temp_v0_4 == 0x1F) {
                    M2C_FIELD(arg0, s16 *, 0x110) = 1;
                } else if (temp_v0_4 == 0x20) {
                    M2C_FIELD(arg0, s16 *, 0x110) = 2;
                } else if (temp_v0_4 >= 0x1B) {
                    M2C_FIELD(arg0, s16 *, 0x110) = (s16) (temp_v0_4 - 0x18);
                }
                M2C_FIELD(arg0, u8 *, 0x112) = 5U;
                break;
        }
        if (isButtonJustPressed(0, 0x4000) != 0) {
            temp_v1 = M2C_FIELD(arg0, u8 *, 0x128);
            temp_t3 = temp_v1 - 1;
            if ((s32) temp_v1 > 0) {
                M2C_FIELD(arg0, u8 *, 0x128) = temp_t3;
                M2C_FIELD((arg0 + ((temp_t3 & 0xFF) * 4)), M2C_UNK **, 0x118) = &D_80328B88;
            }
        }
        if (isButtonJustPressed(0, 0x8000) != 0) {
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x128);
            if ((s32) temp_v1_2 < 3) {
                temp_v0_7 = M2C_FIELD(arg0, s16 *, 0x110);
                if ((M2C_FIELD(arg0, s16 *, 0x110)) != 0x1A) {
                    M2C_FIELD((arg0 + (temp_v1_2 * 4)), s32 *, 0x118) = (s32) ((s32 *)&sp38)[temp_v0_7 / 4];
                    M2C_FIELD(arg0, u8 *, 0x128) = (u8) (M2C_FIELD(arg0, u8 *, 0x128) + 1);
                }
            }
        }
        if ((isButtonJustPressed(0, 0x1000) != 0) || ((isButtonJustPressed(0, 0x8000) != 0) && (M2C_FIELD(arg0, s16 *, 0x110) == 0x1A))) {
            if ((sGameMode != 0xE) && (sGameMode != 0xD)) {
                temp_v1 = M2C_FIELD(&menuCursorFlags, u8 *, 0x67);
                temp_t9 = temp_v1 + 1;
                M2C_FIELD(&menuCursorFlags, u8 *, 0x67) = temp_t9;
                if ((temp_t9 & 0xFF) >= 4) {
                    M2C_FIELD(&menuCursorFlags, u8 *, 0x67) = 3U;
                }
                temp_a0 = ((__repair_field_114 *)arg0)->value;
                switch (temp_a0) {
                    case 0:
                        M2C_FIELD(&D_80348B64, u8 *, 6) = (u8) M2C_FIELD(&D_80348B64, u8 *, 3);
                        M2C_FIELD(&D_80348B64, u8 *, 7) = (u8) M2C_FIELD(&D_80348B64, u8 *, 4);
                        M2C_FIELD(&D_80348B64, u8 *, 8) = (u8) M2C_FIELD(&D_80348B64, u8 *, 5);
                        M2C_FIELD(&D_80348B64, u8 *, 3) = (u8) M2C_FIELD(&D_80348B64, u8 *, 0);
                        M2C_FIELD(&D_80348B64, u8 *, 4) = (u8) M2C_FIELD(&D_80348B64, u8 *, 1);
                        M2C_FIELD(&D_80348B64, u8 *, 5) = (u8) M2C_FIELD(&D_80348B64, u8 *, 2);
                        break;
                    case 1:
                        M2C_FIELD(&D_80348B64, u8 *, 6) = (u8) M2C_FIELD(&D_80348B64, u8 *, 3);
                        M2C_FIELD(&D_80348B64, u8 *, 7) = (u8) M2C_FIELD(&D_80348B64, u8 *, 4);
                        M2C_FIELD(&D_80348B64, u8 *, 8) = (u8) M2C_FIELD(&D_80348B64, u8 *, 5);
                        break;
                }
                *((u8 *)((s8 *)&D_80348B64 + (((__repair_field_114 *)arg0)->value * 3))) = *M2C_FIELD(arg0, u8 **, 0x118);
                M2C_FIELD(((M2C_UNK *)((s8 *)&D_80348B64 + (((__repair_field_114 *)arg0)->value * 3))), u8 *, 1) = (u8) *M2C_FIELD(arg0, u8 **, 0x11C);
                M2C_FIELD(((M2C_UNK *)((s8 *)&D_80348B64 + (((__repair_field_114 *)arg0)->value * 3))), u8 *, 2) = (u8) *M2C_FIELD(arg0, u8 **, 0x120);
                ((__repair_field_114 *)arg0)->value = -1;
                M2C_FIELD(arg0, s16 *, 0x110) = 0;
                M2C_FIELD(arg0, u8 *, 0x128) = 0U;
                M2C_FIELD(arg0, u8 *, 4) = 1U;
            }
            if (sGameMode == 0xE) {
                temp_v0_8 = M2C_FIELD(arg0, s32 *, 0x1BC);
                if (temp_v0_8 != 6) {
                    if (temp_v0_8 != 7) {
                        M2C_FIELD(&D_80348B84, u8 *, 0) = (u8) *M2C_FIELD(arg0, u8 **, 0x118);
                        M2C_FIELD(&D_80348B84, u8 *, 1) = (u8) *M2C_FIELD(arg0, u8 **, 0x11C);
                        M2C_FIELD(&D_80348B84, u8 *, 2) = (u8) *M2C_FIELD(arg0, u8 **, 0x120);
                    } else {
                        M2C_FIELD(&D_80348B7C, u8 *, 0) = (u8) *M2C_FIELD(arg0, u8 **, 0x118);
                        M2C_FIELD(&D_80348B7C, u8 *, 1) = (u8) *M2C_FIELD(arg0, u8 **, 0x11C);
                        M2C_FIELD(&D_80348B7C, u8 *, 2) = (u8) *M2C_FIELD(arg0, u8 **, 0x120);
                    }
                } else {
                    M2C_FIELD(&D_80348B8C, u8 *, 0) = (u8) *M2C_FIELD(arg0, u8 **, 0x118);
                    M2C_FIELD(&D_80348B8C, u8 *, 1) = (u8) *M2C_FIELD(arg0, u8 **, 0x11C);
                    M2C_FIELD(&D_80348B8C, u8 *, 2) = (u8) *M2C_FIELD(arg0, u8 **, 0x120);
                }
                ((__repair_field_114 *)arg0)->value = -1;
                M2C_FIELD(arg0, s16 *, 0x110) = 0;
                M2C_FIELD(arg0, u8 *, 0x128) = 0U;
                M2C_FIELD(arg0, u8 *, 4) = 9U;
            }
            if (sGameMode == 0xD) {
                M2C_FIELD(&D_80348B94, u8 *, 0) = (u8) *M2C_FIELD(arg0, u8 **, 0x118);
                M2C_FIELD(&D_80348B94, u8 *, 1) = (u8) *M2C_FIELD(arg0, u8 **, 0x11C);
                M2C_FIELD(&D_80348B94, u8 *, 2) = (u8) *M2C_FIELD(arg0, u8 **, 0x120);
                ((__repair_field_114 *)arg0)->value = -1;
                M2C_FIELD(arg0, s16 *, 0x110) = 0;
                M2C_FIELD(arg0, u8 *, 0x128) = 0U;
                M2C_FIELD(arg0, u8 *, 4) = 0xAU;
            }
        }
    } else if (temp_v0 == 8) {
        M2C_FIELD(arg0, f32 *, 0xC4) = getSlotBaseFloat(gSlotBase);
        if (((__repair_field_114 *)arg0)->value != -1) {
            M2C_FIELD(arg0, u8 *, 4) = 0xCU;
            M2C_FIELD(arg0, u8 **, 0x118) = &D_80328B8C;
            M2C_FIELD(arg0, u8 **, 0x11C) = &D_80328B90;
            M2C_FIELD(arg0, u8 **, 0x120) = &D_80328B94;
        } else {
            spA4 = 0;
            updateControllerChannels();
        }
    } else {
        if (isButtonJustPressed(0, 0x8000) != 0) {
            temp_v0_9 = M2C_FIELD(arg0, u8 *, 0x1CA);
            if ((s32) temp_v0_9 < 5) {
                M2C_FIELD(arg0, u8 *, 0x1CA) = (u8) (temp_v0_9 + 1);
            }
        }
        if (isButtonJustPressed(0, 0x1000) != 0) {
            switch (M2C_FIELD(arg0, u8 *, 4)) {
            case 3:
                if (((__repair_field_114 *)arg0)->value != -1) {
                    M2C_FIELD(arg0, u8 *, 4) = 0xCU;
                } else {
                    M2C_FIELD(arg0, u8 *, 4) = 0xAU;
                }
                break;
            case 11:
                M2C_FIELD(arg0, u8 *, 4) = 0xAU;
                break;
            case 4:
                M2C_FIELD(arg0, f32 *, 0xC4) = getSlotBaseFloat(gSlotBase);
                if (sGameMode != 9) {
                    M2C_FIELD(arg0, u8 *, 4) = 5U;
                } else {
                    spA4 = 0;
                    updateControllerChannels();
                }
                break;
            case 5:
                if ((sGameMode == 0xB) || ((sGameMode == 7) && !(M2C_FIELD(&menuCursorFlags, u16 *, 0x52) & 0x200))) {
                    if (((__repair_field_114 *)arg0)->value != -1) {
                        M2C_FIELD(arg0, u8 *, 4) = 0xCU;
                    } else {
                        M2C_FIELD(arg0, u8 *, 4) = 1U;
                    }
                } else {
                    spA4 = 0;
                    updateControllerChannels();
                }
                break;
            case 1:
                spA4 = 0;
                updateControllerChannels();
                break;
            case 10:
                spA4 = 0;
                updateControllerChannels();
                break;
            case 9:
                M2C_FIELD(arg0, s8 *, 0x1C8) = 0;
                spA4 = 0;
                updateControllerChannels();
                break;
            case 2:
                if (((__repair_field_114 *)arg0)->value != -1) {
                    M2C_FIELD(arg0, u8 *, 4) = 0xCU;
                } else {
                    M2C_FIELD(arg0, u8 *, 4) = 9U;
                }
                break;
            case 6:
                M2C_FIELD(arg0, u8 *, 4) = 9U;
                break;
            }
        }
    }
    return spA4;
} }
