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

f64 getTimerSeconds();                         /* extern */
void setTextFontIndex(M2C_UNK);                     /* extern */
void setTextScale(f64, f64);                    /* extern */
M2C_UNK setTextRgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 strLen(M2C_UNK *);                       /* extern */
M2C_UNK formatText(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK drawResultPanel(void *);                      /* extern */
M2C_UNK drawMissionResultPanel(void *);                      /* extern */
void drawBannerQuad(void);                            /* extern */
M2C_UNK tickSoundEmitter(void *, s32 *);               /* extern */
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

typedef Rec_func_802F2CE4_arg0 R;
/* Draws the EXTRA BONUS and TOTAL tally on the results screen, counting the displayed values up over time. */ void drawBonusTallyScreen(R *tally) {
    s32 textX;
    char sp30[0xC];

    drawBannerQuad();
    drawMissionResultPanel(tally);
    if (tally->mBD == 0) {
        tally->mA4 = 1;
        tally->mC4 = (f32) getTimerSeconds(0);
        tally->m164 = tally->m1D0 - tally->mEC - tally->mF0 - tally->mF4 - tally->mFC;
        D_80348238 = tally->m1CC + tally->m1D4 + tally->m164;
        tally->mBD = 1;
    }
    setTextScale(1.3f, 1.3f);
    setTextFontIndex(1);
    switch (tally->mA4) {
    case 5:
        break;
    case 1:
        if (sGameMode != 8) {
            tally->m15C = tally->mEC;
            tally->m158 = 0x2710;
        } else {
            tally->m15C = tally->mF0;
            tally->m158 = 0x3E8;
        }
        break;
    case 2:
        if (sGameMode == 8) {
            tally->m15C = tally->mFC;
            tally->m158 = 0x3E8;
        } else if (sGameMode == 6) {
            tally->m15C = tally->mF8;
            tally->m158 = 0x2710;
        } else {
            tally->m15C = tally->mF0;
            tally->m158 = 0x3E8;
        }
        break;
    case 3:
        if (sGameMode == 8) {
            tally->m15C = tally->mF4;
            tally->m158 = 0x3E8;
            tally->m1D0 = tally->m1D0;
        }
        if (sGameMode == 1) {
            tally->m15C = tally->mF4;
            tally->m158 = 0x3E8;
        }
        break;
    case 4:
        if (sGameMode == 1) {
            tally->m15C = tally->mFC;
            tally->m158 = 0x3E8;
        }
        if (sGameMode == 8) {
            tally->m15C = 0;
            tally->m158 = 0x3E8;
        }
        break;
    }
    if ((s32) tally->mA4 >= 9) {
        tally->mA4 = 8;
    }
    if ((getTimerSeconds(0) - (f64) tally->mC4) > 1.0) {
        if (((s32) tally->mA4 < 5) && (tally->m160 < tally->m15C) && (tally->m15C != 0)) {
            tally->m160 += tally->m158;
            tally->m164 += tally->m158;
            D_80348238 += tally->m158;
            tickSoundEmitter((u8 *) tally + 0x180, &D_80348238);
        } else {
            tally->mA4 = tally->mA4 + 1;
            tally->m160 = 0;
            tally->mC4 = (f32) getTimerSeconds(0);
        }
    }
    if (tally->m15C == 0) {
        tally->m160 = 0;
        tally->mA4 = tally->mA4 + 1;
        tally->mC4 = (f32) getTimerSeconds(0);
    }
    setTextFontIndex(7);
    setTextScale(1.0, 1.0);
    if (tally->m1D0 < tally->m164) {
        tally->m164 = tally->m1D0;
    }
    formatText(sp30, &D_8032874C, tally->m164);
    { textX = 8 - (strLen(sp30) % 8);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt((textX * 8) + 0xBE, 0x7A, sp30);
    setTextFontIndex(1);
    setTextRgba(0x58, 0x80, 0xF8, 0xFF);
    drawTextAt(0x30, 0x7A, &D_80328750);
    setTextRgba(0, 0, 0, 0xFF);
    setTextFontIndex(7);
    setTextScale(1.0, 1.0);
    if (tally->m1D4 + tally->m1CC + tally->m1D0 < D_80348238) {
        D_80348238 = tally->m1D4 + tally->m1CC + tally->m1D0;
    }
    formatText(sp30, &D_8032875C, D_80348238);
    textX = 10;
    drawTextAt(((textX - (strLen(sp30) % textX)) * 8) + 0xBE, 0x26, sp30);
    setTextFontIndex(0);
    setTextScale(0.9f, 0.9f);
    drawTextAt(0x28, 0x26, &D_80328760);
    drawResultPanel(tally);
} }
