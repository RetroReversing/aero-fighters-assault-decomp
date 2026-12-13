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

M2C_UNK func_8021CD80(f32);         /* extern */
M2C_UNK func_80220534(f32);         /* extern */
M2C_UNK func_80231A24(); /* extern */
extern void *gChanState;
extern M2C_UNK sUvEnvNotInDatasetMsg;
extern M2C_UNK sUvEnvFogFactOutOfRangeMsg;
extern M2C_UNK sUvEnvFogStartOutOfRangeMsg;
extern M2C_UNK sUvEnvUnknownPropertyMsg;
extern M2C_UNK gFadeRampLut;

void func_8021CEF8(u32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *var_s0;
    M2C_UNK *var_v0;
    
    M2C_UNK *var_v1;
    M2C_UNK *var_v1_2;
    f32 temp_fs0;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    u32 temp_a1;
    void *temp_s1;

    temp_s1 = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x14) + (arg0 * 4));
    var_s0 = &arg1;
    if (temp_s1 == NULL) {
        func_80231A24(&sUvEnvNotInDatasetMsg, arg0);
        return;
    }
loop_3:
    temp_s0 = (s32) ((s8 *) var_s0 + 3) & ~3;/*__repair_loop_weight*/{
    temp_a1 = *(u32 *)temp_s0;}
    var_s0 = temp_s0 + 4;
    switch (temp_a1) {
    case 3:
        if ((s32) var_s0 & 1) {
            { s32 old, add, sum; { { { { old = var_s0; } } } }add = 7;sum = old + add;{ { var_s0 = sum; } } }
            var_v0 = var_s0 - 0x16;
        } else {
            if ((s32) var_s0 & 2) {
                { s32 old, add, sum; { { { { old = var_s0; } } } }add = 0xA;sum = old + add;{ { var_s0 = sum; } } }
                var_v1 = var_s0 - 0xA;
            } else {
                var_s0 = ((s32) ((s8 *) var_s0 + 7) & ~7) + 8;
                var_v1 = var_s0;
            }
            var_v0 = var_v1;
        }
        temp_fs0 = (f32) M2C_FIELD(var_v0, f64 *, -8);
        if ((temp_fs0 > 1.0f) || (temp_fs0 < 0.0f)) {
            func_80231A24(&sUvEnvFogFactOutOfRangeMsg, temp_a1, 0.0, (f64) temp_fs0);
        } else {
            func_80220534(temp_fs0);
            if (temp_fs0 == 0.0f) {
                M2C_FIELD(temp_s1, s8 *, 0x1C) = 0;
            } else {
                M2C_FIELD(temp_s1, s8 *, 0x1C) = 1;
            }
            M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) (temp_fs0 * 1000.0f);
            M2C_FIELD(temp_s1, f32 *, 0x18) = 1000.0f;
        }
        goto loop_3;
    case 5:
        if ((s32) var_s0 & 1) {
            { s32 old, add, sum; { { { { old = var_s0; } } } }add = 7;sum = old + add;{ { var_s0 = sum; } } }
            var_v0 = var_s0 - 0x16;
        } else {
            if ((s32) var_s0 & 2) {
                { s32 old, add, sum; { { { { old = var_s0; } } } }add = 0xA;sum = old + add;{ { var_s0 = sum; } } }
                var_v1_2 = var_s0 - 0xA;
            } else {
                var_s0 = ((s32) ((s8 *) var_s0 + 7) & ~7) + 8;
                var_v1_2 = var_s0;
            }
            var_v0 = var_v1_2;
        }
        temp_fs0 = (f32) M2C_FIELD(var_v0, f64 *, -8);
        if ((temp_fs0 > 1.0f) || (temp_fs0 < 0.0f)) {
            func_80231A24(&sUvEnvFogStartOutOfRangeMsg, temp_a1, 0.0, (f64) temp_fs0);
        } else {
            M2C_FIELD(temp_s1, f32 *, 0x3C) = temp_fs0;
            M2C_FIELD(temp_s1, M2C_UNK **, 0x40) = &gFadeRampLut;
            func_8021CD80(temp_fs0);
        }
        goto loop_3;
    case 4:
        temp_s0_2 = (s32) ((s8 *) var_s0 + 3) & ~3;
        temp_s0_3 = (temp_s0_2 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 8) = (s8) *(s32 *)temp_s0_2;
        temp_s0_4 = (temp_s0_3 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 9) = (s8) *(s32 *)temp_s0_3;
        temp_s0_5 = (temp_s0_4 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 0xA) = (s8) *(s32 *)temp_s0_4;
        var_s0 = temp_s0_5 + 4;
        M2C_FIELD(temp_s1, s8 *, 0xB) = (s8) *(s32 *)temp_s0_5;
        goto loop_3;
    case 1:
        temp_s0_6 = (s32) ((s8 *) var_s0 + 3) & ~3;
        temp_s0_7 = (temp_s0_6 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 4) = (s8) *(s32 *)temp_s0_6;
        temp_s0_8 = (temp_s0_7 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 5) = (s8) *(s32 *)temp_s0_7;
        temp_s0_9 = (temp_s0_8 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 6) = (s8) *(s32 *)temp_s0_8;
        var_s0 = temp_s0_9 + 4;
        M2C_FIELD(temp_s1, s8 *, 7) = (s8) *(s32 *)temp_s0_9;
        goto loop_3;
    case 2:
        temp_s0_10 = (s32) ((s8 *) var_s0 + 3) & ~3;
        temp_s0_11 = (temp_s0_10 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 0) = (s8) *(s32 *)temp_s0_10;
        temp_s0_12 = (temp_s0_11 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 1) = (s8) *(s32 *)temp_s0_11;
        temp_s0_13 = (temp_s0_12 + 7) & ~3;
        M2C_FIELD(temp_s1, s8 *, 2) = (s8) *(s32 *)temp_s0_12;
        var_s0 = temp_s0_13 + 4;
        M2C_FIELD(temp_s1, s8 *, 3) = (s8) *(s32 *)temp_s0_13;
        goto loop_3;
    case 0:
    default:
        func_80231A24(&sUvEnvUnknownPropertyMsg, temp_a1);
        goto loop_3;
    }
}
