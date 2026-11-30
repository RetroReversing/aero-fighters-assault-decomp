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

void *func_802C676C(M2C_UNK, void *);               /* extern */
M2C_UNK func_802D3CB0(void *);                      /* extern */
M2C_UNK func_803172C4(void *);                      /* extern */
extern M2C_UNK D_80346EA0;

void *func_80311A44(u8 *arg0) {
    s32 var_a0;
s32 __repair_phase_var_a0;
    
    void *temp_v0;
    u8 *var_a2;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *temp;

    var_a2 = arg0;
    if ((arg0 != NULL) || (temp_v0 = func_802C676C(0x380, var_a2), var_a2 = temp_v0, (temp_v0 != NULL))) {
        arg0 = var_a2;
        func_803172C4(var_a2);
        M2C_FIELD(arg0, M2C_UNK **, 0x1A0) = &D_80346EA0;
        temp = arg0 + 0x1A4;
        func_802D3CB0(temp);
        var_a2 = arg0;
        __repair_phase_var_a0 = 0;
        var_v1 = var_a2;
        loop_0: {
            __repair_phase_var_a0 += 1;
            M2C_FIELD(var_v1, s32 *, 0x290) = 0xFFFF;
            M2C_FIELD(var_v1, f32 *, 0x2AC) = 0.0f;
            M2C_FIELD(var_v1, f32 *, 0x2C8) = 0.0f;
            /*__repair_loop_weight*/do { var_v1 += 4; } while (0);
        } if (__repair_phase_var_a0 < 7) { do { goto loop_0; } while (0); }
        M2C_FIELD(var_a2, s32 *, 0x304) = 0xFFFF;
        M2C_FIELD(var_a2, s32 *, 0x308) = 0xFFFF;
        M2C_FIELD(var_a2, s32 *, 0x30C) = 0xFFFF;
        do { __repair_phase_var_a0 = 3; } while (0);
        var_v1_2 = var_a2 + 0xC;
        __repair_rows: {
            do { __repair_phase_var_a0 += 4; } while (0);
            M2C_FIELD(var_v1_2, s32 *, 0x304) = 0xFFFF;
            M2C_FIELD(var_v1_2, s32 *, 0x308) = 0xFFFF;
            M2C_FIELD(var_v1_2, s32 *, 0x30C) = 0xFFFF;
            M2C_FIELD(var_v1_2, s32 *, 0x310) = 0xFFFF;
            do { var_v1_2 += 0x10; } while (0);
        }
if (__repair_phase_var_a0 != 0x1B) goto __repair_rows;
        M2C_FIELD(var_a2, s32 *, 0x280) = 0xFFFF;
    }
    return var_a2;
}
