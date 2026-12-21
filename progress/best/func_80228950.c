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

void computeActiveRecordCentroid(void); /* matched callee */
s32 vec3Normalize(s32); /* matched callee */
M2C_UNK debugPrintf(M2C_UNK *);              /* extern */
extern M2C_UNK sLightPropsInvalidIdFmt;
extern M2C_UNK sLightPropsColorRangeFmt;
extern M2C_UNK sLightPropsUnknownTokenFmt;
extern s32 gActiveLightCount;
extern s32 gLightPool[];
extern u16 gLightPoolCapacity;

void func_80228950(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *var_s0;
    M2C_UNK * var_s0_own;
    M2C_UNK *var_v0_3;
    M2C_UNK *var_v0_6;
    M2C_UNK *var_v1_3;
    M2C_UNK *var_v1_6;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s32 temp_a1;
    s32 temp_s0;
    
    void *temp_a0;
    u8 *temp_s1;
    u8 *var_s0_2;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_4;
    void *var_v0_5;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_4;
    void *var_v1_5;

    if ((arg0 < 0) || (var_s0 = &arg1, (((s32) gLightPoolCapacity < arg0) != 0))) {
        debugPrintf(&sLightPropsInvalidIdFmt);
        return;
    }
    temp_s1 = (arg0 << 5) + gLightPool[0];
loop_4:
    temp_s0 = (s32) ((s8 *) var_s0 + 3) & ~3;
    temp_a1 = *(s32 *)temp_s0;
    var_s0 = temp_s0 + 4;
    { s8 *__loop_base = (s8 *)var_s0 + 7;
    if ((*(s32 *)temp_s0) != 0) {
        switch (temp_a1) {
            case 1:
                arg0 = (s32) ((s8 *) var_s0 + 3) & ~3;
                temp_s0 = *(s32 *)arg0;
                var_s0 = arg0 + 4;
                if (temp_s0 != M2C_FIELD(temp_s1, u8 *, 0)) {
                    M2C_FIELD(temp_s1, u8 *, 0) = (u8) temp_s0;
                    if (temp_s0 != 0) {
                        temp_s0 = gActiveLightCount;
                        temp_s0 += 1;
                        gActiveLightCount = temp_s0;
                    } else {
                        gActiveLightCount -= 1;
                    }
                }
                break;
            case 2:
                temp_a0 = temp_s1 + 0x10;
                if ((s32) var_s0 & 1) {
                    var_s0_2 = __loop_base;
                    var_v0_4 = var_s0_2 - 0x16;
                } else {
                    if ((s32) var_s0 & 2) {
                        var_s0_2 = (s8 *) var_s0 + 0xA; do { } while (0);
                        var_v1_4 = var_s0_2 - 0x28;
                    } else {
                        var_s0_2 = ((s32) (__loop_base) & ~7) + 8;
                        var_v1_4 = var_s0_2;
                    }
                    var_v0_4 = var_v1_4;
                }
                M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_v0_4, f64 *, -8);
                if ((s32) var_s0_2 & 1) {
                    var_s0_2 = var_s0_2 + 7;
                    var_v0_5 = var_s0_2 - 0x16;
                } else {
                    if ((s32) var_s0_2 & 2) {
                        var_s0_2 = var_s0_2 + 0xA;
                        var_v1_5 = var_s0_2 - 0x28;
                    } else {
                        var_s0_2 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                        var_v1_5 = var_s0_2;
                    }
                    var_v0_5 = var_v1_5;
                }
                M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) M2C_FIELD(var_v0_5, f64 *, -8);
                if ((s32) var_s0_2 & 1) {
                    var_s0 = var_s0_2 + 7;
                    do { var_v0_6 = var_s0 - 0x16; } while (0);
                } else {
                    if ((s32) var_s0_2 & 2) {
                        var_s0_own = var_s0_2 + 0xA;
                        var_v1_6 = var_s0_own - 0x28;
                    } else {
                        var_s0 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                        var_v1_6 = var_s0;
                    }
                    do { var_v0_6 = var_v1_6; } while (0);
                }
                M2C_FIELD(temp_s1, f32 *, 0x18) = (f32) M2C_FIELD(var_v0_6, f64 *, -8);
                vec3Normalize(arg0);
                break;
            case 3:
                if ((s32) var_s0 & 1) {
                    var_s0_2 = __loop_base;
                    var_v0 = var_s0_2 - 0x16;
                } else {
                    if ((s32) var_s0 & 2) {
                        var_s0_2 = (s8 *) var_s0 + 0xA; do { } while (0);
                        var_v1 = var_s0_2 - 0x28;
                    } else {
                        var_s0_2 = ((s32) (__loop_base) & ~7) + 8;
                        var_v1 = var_s0_2;
                    }
                    var_v0 = var_v1;
                }
                M2C_FIELD(temp_s1, f32 *, 4) = (f32) M2C_FIELD(var_v0, f64 *, -8);
                if ((s32) var_s0_2 & 1) {
                    var_s0_2 = var_s0_2 + 7;
                    var_v0_2 = var_s0_2 - 0x16;
                } else {
                    if ((s32) var_s0_2 & 2) {
                        var_s0_2 = var_s0_2 + 0xA;
                        var_v1_2 = var_s0_2 - 0x28;
                    } else {
                        var_s0_2 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                        var_v1_2 = var_s0_2;
                    }
                    var_v0_2 = var_v1_2;
                }
                M2C_FIELD(temp_s1, f32 *, 8) = (f32) M2C_FIELD(var_v0_2, f64 *, -8);
                if ((s32) var_s0_2 & 1) {
                    var_s0 = var_s0_2 + 7;
                    var_v0_3 = var_s0 - 0x16;
                } else {
                    if ((s32) var_s0_2 & 2) {
                        var_s0 = var_s0_2 + 0xA;
                        var_v1_3 = var_s0 - 0x28;
                    } else {
                        var_s0 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                        var_v1_3 = var_s0;
                    }
                    var_v0_3 = var_v1_3;
                }
                temp_fv0 = M2C_FIELD(temp_s1, f32 *, 4);
                M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(var_v0_3, f64 *, -8);
                if ((temp_fv0 < 0.0f) || (temp_fv0 > 1.0f) || (temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 8), (temp_fv0_2 < 0.0f)) || (temp_fv0_2 > 1.0f) || (temp_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0xC), (temp_fv0_3 < 0.0f)) || (temp_fv0_3 > 1.0f)) {
                    debugPrintf(&sLightPropsColorRangeFmt);
                }
                computeActiveRecordCentroid();
                break;
            default:
                debugPrintf(&sLightPropsUnknownTokenFmt);
                break;
        }
        goto loop_4;
    }
}
 }
