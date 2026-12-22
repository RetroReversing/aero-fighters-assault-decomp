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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
f32 approxPosDistance(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK queueAltSentenceIfEnabled(void *);                      /* extern */
M2C_UNK updateObjPartEntries(void *, s32);                 /* extern */
M2C_UNK queueStartAnims(void *);                      /* extern */
s32 func_8030A56C(M2C_UNK, u8);                     /* extern */
M2C_UNK maskFlagByMode(M2C_UNK);                     /* extern */
s32 getVehicleActive(void *);                          /* extern */
s32 getVehicleWord28(void *);                          /* extern */
void *getObjWordDC(void *);                        /* extern */
s32 getObjWordD8(void *);                          /* extern */
s32 getObjWord14(u8 *, void *);                          /* extern */
s32 getVehicleState(void *);                          /* extern */
M2C_UNK setVehicleState(void *, M2C_UNK);             /* extern */
M2C_UNK setObjWord2C(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleWord30(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleWordDC(s32, M2C_UNK);                /* extern */
M2C_UNK setObjWord34(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleWordD8(void *, M2C_UNK);             /* extern */
s32 getDefeatedFlag(void *);                          /* extern */
extern M2C_UNK D_8032628C;
extern M2C_UNK D_803262C0;
extern M2C_UNK D_803262F0;
extern M2C_UNK D_80326324;
extern M2C_UNK D_8032635C;
extern u8 sGameMode;

u8 func_802AB800(u8 *arg0, void *arg1, f32 unused_parameter) {
    s32 var_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1;
    u8 sp143;
    void *temp_a0;
    s32 spFC[16];
    s32 spBC[16];
    s32 sp7C[16];
    s32 sp3C[16];
    s32 sp38;
    u8 *temp_v0;
    u8 *var_s1;

    sp143 = 0;
    temp_v0 = getObjWordDC(arg1);
    if ((temp_v0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x7170) == 0)) {
        if (getVehicleState(temp_v0) == 1) {
            setVehicleState(temp_v0, 5);
            if (getObjWordD8(temp_v0) != 0) {
                setVehicleWordDC(getObjWordD8(temp_v0), 0);
                setVehicleWordD8(temp_v0, 0);
            }
            setObjWord2C(temp_v0, 2);
            setObjWord34(temp_v0, 2);
            if (getDefeatedFlag(temp_v0) == 0) {
                queueAltSentenceIfEnabled(temp_v0);
                sp143 = 1;
            }
            maskFlagByMode(1);
            debugPrintf(&D_8032628C);
        } else if (getVehicleState(temp_v0) == 2) {
            setVehicleState(temp_v0, 4);
            if (getObjWordD8(temp_v0) != 0) {
                setVehicleWordDC(getObjWordD8(temp_v0), 0);
                setVehicleWordD8(temp_v0, 0);
            }
            setObjWord2C(temp_v0, 2);
            setObjWord34(temp_v0, 2);
            if (getDefeatedFlag(temp_v0) == 0) {
                queueAltSentenceIfEnabled(temp_v0);
                sp143 = 1;
            }
            maskFlagByMode(2);
            debugPrintf(&D_803262C0);
            if (getVehicleState(arg0 + 0x365C) == 0xB) {
                temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x37FC);
                M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0, s16 *, 0x60) + arg0 + 0x365C, spFC);
                temp_s0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_2, s16 *, 0x60) + temp_v0, spBC);
                if (approxPosDistance(spFC, spBC) <= 200.0f) {
                    updateObjPartEntries(temp_v0, 1);
                }
            }
        } else if (getVehicleState(temp_v0) == 3) {
            setVehicleState(temp_v0, 6);
            if (getObjWordD8(temp_v0) != 0) {
                setVehicleWordDC(getObjWordD8(temp_v0), 0);
                setVehicleWordD8(temp_v0, 0);
            }
            setObjWord2C(temp_v0, 2);
            setObjWord34(temp_v0, 2);
            maskFlagByMode(3);
            debugPrintf(&D_803262F0);
            if (getDefeatedFlag(temp_v0) == 0) {
                if (M2C_FIELD(temp_v0, u8 *, 0x7D0) == 0) {
                    queueStartAnims(temp_v0);
                }
                sp143 = 1;
            }
        } else if ((getVehicleState(temp_v0) == 4) && (M2C_FIELD(arg0, s32 *, 0x6FBC) != 0)) {
            setVehicleState(temp_v0, 2);
            if (getObjWordD8(temp_v0) != 0) {
                setVehicleWordDC(getObjWordD8(temp_v0), 0);
                setVehicleWordD8(temp_v0, 0);
            }
            maskFlagByMode(4);
            if (getDefeatedFlag(temp_v0) == 0) {
                queueAltSentenceIfEnabled(temp_v0);
                debugPrintf(&D_80326324);
                sp143 = 1;
            }
            temp_s1 = arg0 + 0x365C;
            if (getVehicleState(temp_s1) == 2) {
                temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x37FC);
                M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_3, s16 *, 0x60) + arg0 + 0x365C, sp7C);
                temp_s0_4 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_4, s16 *, 0x60) + temp_v0, sp3C);
                if (approxPosDistance(sp7C, sp3C) <= 200.0f) {
                    updateObjPartEntries(temp_s1, 0);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x7170) = (s32) (M2C_FIELD(arg0, s32 *, 0x7170) + 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x7170) == 1) && (getObjWord14(arg0, arg1) == 1)) {
        var_v0 = 0;
        var_s1 = arg0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x6EFC) > 0) {
            do {
                temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x6EEC);
                do { sp38 = var_v0;
                if (temp_a0 != NULL) {
                    sp38 = var_v0;
                    if ((getVehicleActive(temp_a0) != 0) && (getVehicleState(M2C_FIELD(var_s1, M2C_UNK **, 0x6EEC)) == 4)) {
                        temp_s0_5 = M2C_FIELD(var_s1, M2C_UNK **, 0x6EEC);
                        if (((s32)getVehicleWord28(temp_s0_5) == (s32)2) && (((s32)getObjWordD8(arg1) == (s32)temp_s0_5) || (getVehicleWord28(arg1) == 3))) {
                            setVehicleWord30(temp_s0_5, 2);
                            setObjWord34(temp_s0_5, 2);
                            M2C_FIELD(arg0, s32 *, 0x7170) = (s32) (M2C_FIELD(arg0, s32 *, 0x7170) + 1);
                            if (getDefeatedFlag(temp_s0_5) == 0) {
                                sp143 = 1;
                                updateObjPartEntries(temp_s0_5, func_8030A56C(4, sGameMode) & 0xFF);
                                debugPrintf(&D_8032635C);
                            }
                        }
                    }
                }
                var_s1 += 4;
                var_v0 = sp38 + 1; } while (0);
            } while (var_v0 < (s32) M2C_FIELD(arg0, u8 *, 0x6EFC));
        }
    }
    return sp143;
}
