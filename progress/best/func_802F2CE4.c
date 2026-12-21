/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

f64 getTimerSeconds(M2C_UNK);                         /* extern */
void setTextFontIndex(M2C_UNK);                     /* extern */
void func_8021E6EC(f64, f64);                    /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_802ED694(void *);                      /* extern */
M2C_UNK drawMissionResultPanel(void *);                      /* extern */
M2C_UNK drawBannerQuad();                            /* extern */
M2C_UNK func_803032A8(void *, s32 *);               /* extern */
extern M2C_UNK D_8032874C;
extern M2C_UNK D_80328750;
extern M2C_UNK D_8032875C;
extern M2C_UNK D_80328760;
extern u8 sGameMode;
extern f64 D_803443B0;
extern f64 D_803443D0;
extern s32 D_80348238;

typedef struct {
    char pad0[0xA4];
    u8 mA4;
    char padA5[0x18];
    u8 mBD;
    char padBE[0x6];
    f32 mC4;
    char padC8[0x24];
    s32 mEC;
    s32 mF0;
    s32 mF4;
    s32 mF8;
    s32 mFC;
    char pad100[0x58];
    s32 m158;
    s32 m15C;
    s32 m160;
    s32 m164;
    char pad168[0x64];
    s32 m1CC;
    s32 m1D0;
    s32 m1D4;
} Rec_func_802F2CE4_arg0;

void func_802F2CE4(u8 *arg0_in) {
  u8 * arg0;
int __repair_literal;

    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a2;
    u8 temp_v0_2;
    u8 temp_v0_3;
    s32 sp3C;
    char sp30[0xC];
  arg0 = arg0_in;

    drawBannerQuad();
    drawMissionResultPanel(arg0);
    if ((((Rec_func_802F2CE4_arg0 *) arg0)->mBD) == 0) {
        (((Rec_func_802F2CE4_arg0 *) arg0)->mA4) = 1U;
        (((Rec_func_802F2CE4_arg0 *) arg0)->mC4) = (f32) getTimerSeconds(0);
        temp_v0 = ((((((Rec_func_802F2CE4_arg0 *) arg0)->m1D0) - (((Rec_func_802F2CE4_arg0 *) arg0)->mEC)) - (((Rec_func_802F2CE4_arg0 *) arg0)->mF0)) - (((Rec_func_802F2CE4_arg0 *) arg0)->mF4)) - (((Rec_func_802F2CE4_arg0 *) arg0)->mFC);
        (((Rec_func_802F2CE4_arg0 *) arg0)->m164) = temp_v0;
        D_80348238 = (((Rec_func_802F2CE4_arg0 *) arg0)->m1CC) + (((Rec_func_802F2CE4_arg0 *) arg0)->m1D4) + temp_v0;
        (((Rec_func_802F2CE4_arg0 *) arg0)->mBD) = 1U;
    }
    func_8021E6EC(D_803443B0, D_803443B0);
    setTextFontIndex(1);
    temp_v0_2 = (((Rec_func_802F2CE4_arg0 *) arg0)->mA4);
    switch (temp_v0_2) {
    case 5:
        break;
    case 1:
        if (sGameMode != 8) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mEC);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x2710;
        } else {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mF0);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        }
        break;
    case 2:
        if (sGameMode == 8) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mFC);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        } else if (sGameMode == 6) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mF8);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x2710;
        } else {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mF0);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        }
        break;
    case 3:
        if (sGameMode == 8) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mF4);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802F2CE4_arg0 *) arg0)->m1D0) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->m1D0);
        }
        if (sGameMode == 1) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mF4);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        }
        break;
    case 4:
        if (sGameMode == 1) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = (s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mFC);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        }
        if (sGameMode == 8) {
            (((Rec_func_802F2CE4_arg0 *) arg0)->m15C) = 0;
            (((Rec_func_802F2CE4_arg0 *) arg0)->m158) = 0x3E8;
        }
        break;
    }
    if ((s32) (((Rec_func_802F2CE4_arg0 *) arg0)->mA4) >= 9) {
        (((Rec_func_802F2CE4_arg0 *) arg0)->mA4) = 8U;
    }
    if ((getTimerSeconds(0) - (f64) (((Rec_func_802F2CE4_arg0 *) arg0)->mC4)) > 1.0) {
        temp_v0_2 = (((Rec_func_802F2CE4_arg0 *) arg0)->mA4);
        if (((s32) temp_v0_2 < 5) && (temp_v1 = (((Rec_func_802F2CE4_arg0 *) arg0)->m160), temp_a0 = (((Rec_func_802F2CE4_arg0 *) arg0)->m15C), ((temp_v1 < temp_a0) != 0)) && (temp_a0 != 0)) {
            temp_v0_4 = (((Rec_func_802F2CE4_arg0 *) arg0)->m158);
            temp_v1 += temp_v0_4;
            (((Rec_func_802F2CE4_arg0 *) arg0)->m160) = (s32) (temp_v1);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m164) = (s32) ((((Rec_func_802F2CE4_arg0 *) arg0)->m164) + temp_v0_4);
            D_80348238 += temp_v0_4;
            func_803032A8(arg0 + 0x180, &D_80348238);
        } else {
            (((Rec_func_802F2CE4_arg0 *) arg0)->mA4) = (u8) (temp_v0_2 + 1);
            (((Rec_func_802F2CE4_arg0 *) arg0)->m160) = 0;
            (((Rec_func_802F2CE4_arg0 *) arg0)->mC4) = (f32) getTimerSeconds(0);
        }
    }
    if ((((Rec_func_802F2CE4_arg0 *) arg0)->m15C) == 0) {
        (((Rec_func_802F2CE4_arg0 *) arg0)->m160) = 0;
        (((Rec_func_802F2CE4_arg0 *) arg0)->mA4) = (u8) ((((Rec_func_802F2CE4_arg0 *) arg0)->mA4) + 1);
        (((Rec_func_802F2CE4_arg0 *) arg0)->mC4) = (f32) getTimerSeconds(0);
    }
    setTextFontIndex(7);
    func_8021E6EC(0.0, 0.0);
    do { do { temp_v0_5 = (((Rec_func_802F2CE4_arg0 *) arg0)->m1D0); } while (0); } while (0);
    var_a2 = (((Rec_func_802F2CE4_arg0 *) arg0)->m164);
    if (temp_v0_5 < var_a2) {
        (((Rec_func_802F2CE4_arg0 *) arg0)->m164) = temp_v0_5;
        var_a2 = temp_v0_5;
    }
    func_8023072C(sp30, &D_8032874C, var_a2);
    sp3C = 8 - (func_8022FF90(sp30) % 8);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt((sp3C * 8) + 0xBE, 0x7A, sp30);
    setTextFontIndex(1);
    update_rgba(0x58, 0x80, 0xF8, 0xFF);
    drawTextAt(0x30, 0x7A, &D_80328750);
    update_rgba(0, 0, 0, 0xFF);
    setTextFontIndex(7);
    func_8021E6EC(0.0, 0.0);
    temp_v0_6 = (((Rec_func_802F2CE4_arg0 *) arg0)->m1D4) + (((Rec_func_802F2CE4_arg0 *) arg0)->m1CC) + (((Rec_func_802F2CE4_arg0 *) arg0)->m1D0);
    if (temp_v0_6 < D_80348238) {
        D_80348238 = temp_v0_6;
    }
    func_8023072C(sp30, &D_8032875C, D_80348238);
__repair_literal = 8;

    drawTextAt(((0xA - (func_8022FF90(sp30) % 10)) * __repair_literal) + 0xBE, 0x26, sp30);
    setTextFontIndex(0);
    func_8021E6EC(D_803443D0, D_803443D0);
    drawTextAt(0x28, 0x26, &D_80328760);
    func_802ED694(arg0);
}
