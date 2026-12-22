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
void setTextFontIndex(s32); /* matched callee */
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void uvVtxSavePos(void); /* matched callee */
void gfxPopMatrix(void); /* matched callee */
void uvGfxStatePush(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 getSubObjState(u8 *, s32); /* matched callee */
f32 getObjTiltRadians(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void setTextRgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK addMatrixCmd(f32 *, M2C_UNK);              /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK gfxSetRenderMode(M2C_UNK);                     /* extern */
M2C_UNK drawGaugeSlotValue(void *, f32 *, s16, s16 *, f32); /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
extern M2C_UNK D_80326810;
extern M2C_UNK D_80326818;
extern u8 sGameMode;
extern f64 D_80341698;
extern f32 D_803416A0;
extern f32 D_803416A4;
extern f32 D_803416A8;
extern f32 D_803416AC;
extern f64 D_803416B0;
extern f32 D_803416B8;
extern f32 D_803416BC;
extern f32 D_803416C0;

void func_802B5A88(void *arg0, f32 arg1, f32 arg2) {
    s32 spA8[16];
    s32 sp8C;
    s32 sp70;
    f32 sp110;
    f32 spF4;
    f32 spE0;
    s32 spD4;
    s16 spC4;
    s16 spC2;
    s16 spC0;
    u8 spA7;
    s32 sp9C;
    f32 sp5C;
    f32 sp58;
    f32 sp3C;
    s32 sp38;
    s32 sp34;
    f32 temp_fv0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    s16 var_v1;
    s32 temp_ft2;
    s32 temp_ft3;
    s32 temp_ft4;
    s32 temp_lo;
    s32 temp_t1;
    s32 temp_t7;
    s32 var_a1_2;
    s32 var_v0;
    s32 var_v0_2;
    u8 var_a1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    u8 *temp_a2;
    void *temp_a2_2;

    __builtin_memcpy((char *) ((char *) (&spC0) + 0), (char *) ((char *) (&D_80326810) + 0), 4);
    M2C_FIELD(&spC0, u16 *, 4) = (u16) M2C_FIELD(&D_80326810, u16 *, 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 4), (char *) ((char *) (&D_80326818) + 4), 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 0), (char *) ((char *) (&D_80326818) + 0), 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 0xC), (char *) ((char *) (&D_80326818) + 0xC), 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 8), (char *) ((char *) (&D_80326818) + 8), 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 0x14), (char *) ((char *) (&D_80326818) + 0x14), 4);
    __builtin_memcpy((char *) ((char *) (&spA8[0]) + 0x10), (char *) ((char *) (&D_80326818) + 0x10), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) & 1) {
        uvGfxStatePush();
        mtxCopy(&sp5C, M2C_FIELD(arg0, u8 **, 0) + 0x7174);
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_a1 = M2C_FIELD(temp_a2, M2C_UNK **, 0x1A0);
        sp58 = M2C_FIELD(temp_a1, f32 (**)(void *, void *, void *), 0x84)(M2C_FIELD(temp_a1, s16 *, 0x80) + temp_a2, temp_a1, temp_a2);
        if (getSubObjState(M2C_FIELD(arg0, u8 **, 0), (s32) M2C_FIELD(arg0, M2C_UNK **, 4)) == 0xB) {
            temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
            if (((M2C_FIELD(temp_a2_2, u16 *, 0x10)) == 0) || ((M2C_FIELD(temp_a2_2, u16 *, 0x10)) == 1)) {
                arg2 += sp58 - arg2;
            }
            arg2 += getObjTiltRadians(temp_a2_2);
        }
        temp_ft4 = (s32) ((f64) (arg2 / D_803416A0) * D_80341698);
        if (temp_ft4 > 0) {
            var_v0 = temp_ft4;
        } else {
            var_v0 = -temp_ft4;
        }
        if (var_v0 >= 0x5B) {
            var_a1 = 1;
        } else {
            var_a1 = 0;
        }
        spA7 = var_a1;
        temp_ft3 = (s32) ((f64) (arg1 / D_803416A0) * D_80341698);
        if (temp_ft3 >= 0) {
            var_a1_2 = temp_ft3;
            if (var_a1 & 0xFF) {
                var_a1_2 = 0xB4 - temp_ft3;
            }
        } else {
            var_a1_2 = temp_ft3 + 0x168;
            if (var_a1 & 0xFF) {
                if (temp_ft3 > 0) {
                    var_a1_2 = temp_ft3 + 0xB4;
                } else {
                    var_a1_2 = -temp_ft3 + 0xB4;
                }
            }
        }
        spD4 = var_a1_2;
        temp_lo = (s32) ((s32) (var_a1_2 + 0xF) % 360) / 30;
        spC0 = (&spA8[0])[(s16) ((s32) ((s16) temp_lo + 1) % 12)];
        spC2 = (&spA8[0])[(s16) temp_lo];
        spC4 = (&spA8[0])[(s16) ((s32) ((s16) temp_lo + 0xB) % 12)];
        math_mtx4Identity(&spE0);
        spE0 = sp5C;
        sp110 = sp8C;
        mtxTranslateBy(&spE0, 160.0f, 120.0f, 0.0f);
        temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (((M2C_FIELD(temp_a1_2, u16 *, 0x10)) != 0) && ((M2C_FIELD(temp_a1_2, u16 *, 0x10)) != 1)) {
            if ((M2C_FIELD(temp_a1_2, u16 *, 0x10)) != 2) {

            }
        } else if (getSubObjState(M2C_FIELD(arg0, u8 **, 0), (s32) temp_a1_2) != 0xB) {
            mtxRotateAxis(&spE0, -(sp58 - (arg2 * 0.5f)), 0x7A);
        }
        addMatrixCmd(&spE0, 1);
        gfxSetRenderMode(0x6E);
        uvVtxSavePos();
        geomVtxRecAppend(-0x12, -0x12, 0, 0, 0, 0xA, 0xFF, 0, 0xE1);
        geomVtxRecAppend(0x12, -0x12, 0, 0x420, 0, 0xA, 0xFF, 0, 0xE1);
        geomVtxRecAppend(0x12, 0x12, 0, 0x420, 0x420, 0xA, 0xFF, 0, 0xE1);
        geomVtxRecAppend(-0x12, 0x12, 0, 0, 0x420, 0xA, 0xFF, 0, 0xE1);
        uvVtxEndPoly();
        gfxPopMatrix();
        math_mtx4Identity(&spE0);
        spE0 = sp5C;
        sp110 = sp8C;
        mtxTranslateBy(&spE0, 160.0f, 120.0f, 0.0f);
        temp_a1_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (((M2C_FIELD(temp_a1_3, u16 *, 0x10)) != 0) && ((M2C_FIELD(temp_a1_3, u16 *, 0x10)) != 1)) {
            if ((M2C_FIELD(temp_a1_3, u16 *, 0x10)) != 2) {

            } else {
                if (spA7 != 0) {
                    var_fv0 = D_803416AC;
                } else {
                    var_fv0 = 0.0f;
                }
                mtxRotateAxis(&spE0, arg2 + var_fv0, 0x7A);
            }
        } else if (getSubObjState(M2C_FIELD(arg0, u8 **, 0), (s32) temp_a1_3) == 0xB) {
            if (spA7 != 0) {
                var_fv0_2 = D_803416A4;
            } else {
                var_fv0_2 = 0.0f;
            }
            mtxRotateAxis(&spE0, arg2 + var_fv0_2, 0x7A);
        } else {
            if (spA7 != 0) {
                var_fv0_3 = D_803416A8;
            } else {
                var_fv0_3 = 0.0f;
            }
            mtxRotateAxis(&spE0, (arg2 + var_fv0_3) * 0.5f, 0x7A);
        }
        addMatrixCmd(&spE0, 1);
        if (spA7 != 0) {
            gfxSetRenderMode(0x8B);
        } else {
            gfxSetRenderMode(0x6F);
        }
        uvVtxSavePos();
        temp_fv0 = (f32) ((f64) (f32) spD4 * D_803416B0);
        temp_ft2 = (s32) temp_fv0;
        sp3C = temp_fv0;
        temp_t1 = (temp_ft2 - 0x20) << 5;
        sp34 = temp_t1;
        sp38 = temp_ft2;
        geomVtxRecAppend(-0x30, -0x30, 0, -0x640, temp_t1, 0, 0xFF, 0, 0x91);
        geomVtxRecAppend(0x30, -0x30, 0, 0x640, sp34, 0, 0xFF, 0, 0x91);
        temp_t7 = (sp38 + 0x40) << 5;
        sp34 = temp_t7;
        geomVtxRecAppend(0x30, 0x30, 0, 0x640, temp_t7, 0, 0xFF, 0, 0x91);
        geomVtxRecAppend(-0x30, 0x30, 0, -0x640, sp34, 0, 0xFF, 0, 0x91);
        uvVtxEndPoly();
        gfxPopMatrix();
        var_v0_2 = 0;
        if (sGameMode == 0xC) {
            var_v0_2 = 1;
        }
        if (var_v0_2 != 0) {
            setTextFontIndex(5);
        } else {
            setTextFontIndex(4);
        }
        math_mtx4Identity(&spE0);
        spE0 = sp5C;
        spF4 = sp70;
        mtxTranslateBy(&spE0, 160.0f, 120.0f, 0.0f);
        temp_a1_4 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (((M2C_FIELD(temp_a1_4, u16 *, 0x10)) != 0) && ((M2C_FIELD(temp_a1_4, u16 *, 0x10)) != 1)) {
            if ((M2C_FIELD(temp_a1_4, u16 *, 0x10)) != 2) {

            } else {
                if (spA7 != 0) {
                    var_fv0_4 = D_803416C0;
                } else {
                    var_fv0_4 = 0.0f;
                }
                mtxRotateAxis(&spE0, arg2 + var_fv0_4, 0x7A);
            }
        } else if (getSubObjState(M2C_FIELD(arg0, u8 **, 0), (s32) temp_a1_4) == 0xB) {
            if (spA7 != 0) {
                var_fv0_5 = D_803416B8;
            } else {
                var_fv0_5 = 0.0f;
            }
            mtxRotateAxis(&spE0, arg2 + var_fv0_5, 0x7A);
        } else {
            if (spA7 != 0) {
                var_fv0_6 = D_803416BC;
            } else {
                var_fv0_6 = 0.0f;
            }
            mtxRotateAxis(&spE0, (arg2 + var_fv0_6) * 0.5f, 0x7A);
        }
        addMatrixCmd(&spE0, 1);
        var_v1 = 0;
        do {
            sp9C = (s32) var_v1;
            drawGaugeSlotValue(arg0, &spE0, var_v1, &spC0, sp3C);
            var_v1 = sp9C + 1;
        } while (var_v1 != 3);
        setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
