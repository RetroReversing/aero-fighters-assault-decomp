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

M2C_UNK mtxTranslateBy(M2C_UNK *, M2C_UNK, f32, f32); /* extern */
M2C_UNK updateObjectBursts(void *, f32, M2C_UNK, M2C_UNK *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, f32, M2C_UNK);        /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK); /* extern */
M2C_UNK clearObjByte77C(s32);                         /* extern */
M2C_UNK aimTurretAtTarget(void *, f32, M2C_UNK);        /* extern */
f32 updateTargetLink(void *);                          /* extern */
void *getVehicleObj(s32);                           /* extern */

void func_8029AE1C(u8 *arg0_in, f32 arg1, M2C_UNK arg2) {
  u8 * arg0;
    M2C_UNK sp170;
    s32 sp164;
    M2C_UNK sp120;
    M2C_UNK spDC;
    M2C_UNK sp9C;
    M2C_UNK sp5C;
    s32 var_s0;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_v0;
    u8 *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_7;
    u8 *temp_v0_9;
    u8 *temp_v1;
    void *temp_v1_2;
    u8 *temp_v1_3;
    void *temp_v1_4;
    u8 *temp_v1_5;
    void *temp_v1_6;
    u8 *temp_v1_7;
    void *temp_v1_8;
    u8 *var_s1;
    u8 *var_s1_b1;
  arg0 = arg0_in;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp170);
    var_s0 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x14B9) != 0) {
        var_s1 = arg0;
        do {
            if (M2C_FIELD(var_s1, f32 *, 0x1484) > 0.0f) {
                temp_s2 = (void *)(arg0); temp_s2 = (void *)((char *)temp_s2 + (s32)((var_s0 * 0x194) + 0x300));
                updateObjectBursts(temp_s2, arg1, arg2, &sp170, updateTargetLink(arg0));
                actorDispatchMode(temp_s2, arg1, arg2);
            }
            var_s0 += 1;
            var_s1 += 2;
            var_s1 += 2;
        } while (var_s0 < 6);
        sp164 = 2;
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
            sp164 = 3;
        }
        var_s0 = 0;
        if (sp164 > 0) {
            do {
                if (M2C_FIELD(((u8 *) (arg0) + var_s0 * 4), f32 *, 0x14A4) > 0.0f) {
                    temp_s2_2 = arg0 + (var_s0 * 0x1A0) + 0xFA0;
                    updateObjectBursts(temp_s2_2, arg1, arg2, &sp170, updateTargetLink(arg0));
                    aimTurretAtTarget(temp_s2_2, arg1, arg2);
                }
                var_s0 += 1;
            } while (var_s0 != sp164);
            var_s0 = 0;
        }
        var_s1 = arg0;
        do {
            if (M2C_FIELD(var_s1, f32 *, 0x149C) > 0.0f) {
                temp_s2_3 = arg0 + (var_s0 * 0x194) + 0xC78;
                updateObjectBursts(temp_s2_3, arg1, arg2, &sp170, updateTargetLink(arg0));
                actorDispatchMode(temp_s2_3, arg1, arg2);
            }
            var_s0 += 1;
            var_s1 += 4;
        } while (var_s0 != 2);
        if ((M2C_FIELD(arg0, s32 *, 0x18) == 0x29) && (M2C_FIELD(arg0, f32 *, 0x14B0) > 0.0f)) {
            if (M2C_FIELD(arg0, s32 *, 0x14E4) <= 0) {
                var_s1_b1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0 = M2C_FIELD(var_s1_b1, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + var_s1_b1, &sp120);
                mtxRotateAxis(&sp120, 3.141594f, 0x7A);
                mtxTranslateBy(&sp120, 0, 60.0f, 40.0f);
                temp_v0_3 = getVehicleObj(M2C_FIELD(arg0, s32 *, 0x14D0));
                temp_v1_2 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_2, s16 *, 0xA8) + temp_v0_3, &sp120);
                clearObjByte77C(M2C_FIELD(arg0, s32 *, 0x14D0));
                { s32 __word_first = M2C_FIELD(arg0, s32 *, 0x14E4); M2C_FIELD(arg0, s32 *, 0x14E4) = (s32) (__word_first + 1); }
                M2C_FIELD(arg0, f32 *, 0x14E0) = (f32) (arg1 + 20.0f);
            }
            if ((M2C_FIELD(arg0, f32 *, 0x14E0) < arg1) && (M2C_FIELD(arg0, s32 *, 0x14E4) < 2)) {
                temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + temp_v1_3, &spDC);
                mtxRotateAxis(&spDC, 3.141594f, 0x7A);
                mtxTranslateBy(&spDC, 0, 60.0f, 40.0f);
                temp_v0_5 = getVehicleObj(M2C_FIELD(arg0, s32 *, 0x14D4));
                temp_v1_4 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_4, s16 *, 0xA8) + temp_v0_5, &spDC);
                clearObjByte77C(M2C_FIELD(arg0, s32 *, 0x14D4));
                M2C_FIELD(arg0, f32 *, 0x14E0) = (f32) (arg1 + 20.0f);
                M2C_FIELD(arg0, s32 *, 0x14E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x14E4) + 1);
            }
            if ((M2C_FIELD(arg0, f32 *, 0x14E0) < arg1) && (M2C_FIELD(arg0, s32 *, 0x14E4) < 3)) {
                temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0 = M2C_FIELD(temp_v1_5, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + temp_v1_5, &sp9C);
                mtxRotateAxis(&sp9C, 3.141594f, 0x7A);
                mtxTranslateBy(&sp9C, 0, 60.0f, 40.0f);
                temp_v0_7 = getVehicleObj(M2C_FIELD(arg0, s32 *, 0x14D8));
                temp_v1_6 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_6, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_6, s16 *, 0xA8) + temp_v0_7, &sp9C);
                clearObjByte77C(M2C_FIELD(arg0, s32 *, 0x14D8));
                M2C_FIELD(arg0, f32 *, 0x14E0) = (f32) (arg1 + 20.0f);
                M2C_FIELD(arg0, s32 *, 0x14E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x14E4) + 1);
            }
            if ((M2C_FIELD(arg0, f32 *, 0x14E0) < arg1) && (M2C_FIELD(arg0, s32 *, 0x14E4) < 4)) {
                temp_v1_7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0 = M2C_FIELD(temp_v1_7, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + temp_v1_7, &sp5C);
                mtxRotateAxis(&sp5C, 3.141594f, 0x7A);
                mtxTranslateBy(&sp5C, 0, 60.0f, 40.0f);
                temp_v0_9 = getVehicleObj(M2C_FIELD(arg0, s32 *, 0x14DC));
                temp_v1_8 = M2C_FIELD(temp_v0_9, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_8, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_8, s16 *, 0xA8) + temp_v0_9, &sp5C);
                clearObjByte77C(M2C_FIELD(arg0, s32 *, 0x14DC));
                M2C_FIELD(arg0, s32 *, 0x14E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x14E4) + 1);
            }
        }
    }
}
