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

void copy_matrix(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
f32 func_802D2574(void *); /* matched callee */
f32 getStageMaxValue();           /* extern */
s32 checkSightLineHit(); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK);     /* extern */
extern u8 sGameMode;
extern void *gVehicleManager;

void func_802DFB18(u8 *arg0, f32 arg1, void *arg2) {
    M2C_UNK sp118;
    s32 sp108;
    s32 sp10C;
    s32 sp110;
    s32 spD0;
    s32 spC8;
    s32 spCC;
    s32 sp64;
    s32 sp68;
    f32 sp174;
    f32 sp170;
    f32 sp16C;
    f32 sp168;
    f32 sp164;
    f32 sp160;
    f32 sp15C;
    f32 sp158;
    f32 sp150;
    M2C_UNK spD8;
    f64 sp98[6];
    s32 sp8C;
    s32 sp88;
    s32 sp7C;
    s32 sp78;
    f32 sp6C;
    M2C_UNK sp34;
    f32 sp30;
    f32 sp2C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    
    void *temp_v0_3;
    M2C_UNK *temp;

    { long long phantom_wide2 = sp108; }
    { long long phantom_wide = sp108; }
    temp = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    { void *temp_v0; temp_v0 = temp;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp118, arg0); }
    mtxGetPosAndAngles(arg2, &sp174, &sp174, &sp174, &sp170, &sp16C, &sp174);
    mtxGetPosAndAngles(&sp118, &sp174, &sp174, &sp174, &sp168, &sp164, &sp160);
    sp15C = (sp168 - sp170) * arg1;
    sp158 = (sp164 - sp16C) * arg1;
    M2C_FIELD(arg0, f32 *, 0xA8) = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp7C = (s32) sGameMode;
    sp78 = M2C_FIELD(gVehicleManager, s32 *, 0x7168);
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        s32 sp88;
        f32 temp2;
        var_v1_2 = (u32) (M2C_FIELD(arg0, M2C_UNK **, 0x1A0));
        M2C_FIELD(((void *) var_v1_2), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(((void *) var_v1_2), s16 *, 0x60) + arg0, &spD8);
        temp2 = sp158 * 2.0f;
        mtxRotateAxis(&spD8, -sp160, 0x79);
        temp_fv0 = sp15C * 2.0f;
        sp2C = temp_fv0;
        mtxRotateAxis(&spD8, temp_fv0, 0x7A);
        temp_fv0_2 = temp2;
        sp30 = temp_fv0_2;
        mtxRotateAxis(&spD8, temp_fv0_2, 0x78);
        mtxTranslateBy(&spD8, 0.0f, M2C_FIELD(arg0, f32 *, 0xA8) * 2.0f, 0.0f);
        copy_matrix(sp98, &spD8);
        mtxRotateAxis(sp98, sp2C, 0x7A);
        mtxRotateAxis(sp98, sp30, 0x78);
        mtxTranslateBy(sp98, 0.0f, M2C_FIELD(arg0, f32 *, 0xA8) * 2.0f, 0.0f);
        M2C_FIELD(arg0, s8 *, 0x5F8) = 0;
        M2C_FIELD(arg0, s8 *, 0x5F9) = 0;
        if ((sp78 == 5) && (sp7C != 7)) {
            var_fv1 = 0.0f;
        } else {
            var_fv1 = getStageMaxValue(gVehicleManager, sp108, sp10C);
        }
        if ((sp110 <= var_fv1) && (sp78 != 4) && (sp7C != 7)) {
            var_v1 = 5;
        } else {
            var_v1 = checkSightLineHit(gVehicleManager, &sp118, &spD8);
        }
        if (var_v1 == 0) {
            sp8C = var_v1;
            sp88 = 0;
            if ((spD0 <= getStageMaxValue(gVehicleManager, spC8, spCC)) && (sp78 != 4) && (sp7C != 7)) {
                sp88 = 5;
            } else {
                sp8C = var_v1;var_v1=0;
                var_v1 = sp8C;
                sp88 = checkSightLineHit(gVehicleManager, &spD8, sp98);
            }
        }
        if (((var_v1 != 0) && (var_v1 != 2) && (sp78 != 4)) || (var_v1 == 4)) {
            M2C_FIELD(arg0, s8 *, 0x5F8) = 1;
        }
        if ((sp88 != 0) && (sp88 != 2) && (sp78 != 4)) {
            M2C_FIELD(arg0, s8 *, 0x5F9) = 1;
        }
    } else {
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_3, s16 *, 0x60) + arg0, &spD8);
        mtxRotateAxis(&spD8, -sp160, 0x79);
        mtxRotateAxis(&spD8, sp15C * 3.0f, 0x7A);
        mtxRotateAxis(&spD8, sp158 * 3.0f, 0x78);
        mtxTranslateBy(&spD8, 0.0f, M2C_FIELD(arg0, f32 *, 0xA8) * 3.0f, 0.0f);
        copy_matrix(&sp34, &spD8);
        sp6C -= 50.0f;
        M2C_FIELD(arg0, s8 *, 0x5F8) = 0;
        if ((sp78 == 5) && (sp7C != 7)) {
            var_fv1_2 = 0.0f;
        } else {
            var_fv1 = getStageMaxValue(gVehicleManager, sp108, sp10C);
        }
        if ((sp110 <= var_fv1) && (sp78 != 4) && (sp7C != 7)) {
            var_v1_2 = 5;
        } else {
            sp150 -= 50.0f;
            var_v1_2 = checkSightLineHit(gVehicleManager, &sp118, &spD8, 4);
        }
        if (var_v1_2 == 0) {
            sp8C = var_v1_2;
            if ((sp6C <= getStageMaxValue(gVehicleManager, sp64, sp68)) && (sp78 != 4) && (var_v0 = 5, (sp7C != 7))) {

            } else {
                sp8C = var_v1_2;
                var_v1 = checkSightLineHit(gVehicleManager, &sp118, &sp34);
                var_v1_2 = sp8C;
            }
            sp88 = var_v1;
        }
        if (((var_v1_2 != 0) && (var_v1_2 != 2) && (sp78 != 4)) || (var_v1_2 == 4)) {
            M2C_FIELD(arg0, s8 *, 0x5F8) = 1;
        }
        if ((sp88 != 0) && (sp88 != 2) && (sp88 != 4) && (sp78 != 4)) {
            M2C_FIELD(arg0, s8 *, 0x5F8) = 1;
        }
    }
}
