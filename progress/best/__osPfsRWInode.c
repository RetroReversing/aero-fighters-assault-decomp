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

s32 __osSumcalc(void *, s32);                      /* extern */
s32 __osPfsSelectBank();                                /* extern */
s32 func_80245710(s32, s32, s32, void *);           /* extern */
s32 func_80246660(s32, s32, s32, void *, s32);      /* extern */

s32 __osPfsRWInode(void *arg0_in, u8 *arg1, u8 arg2, s32 arg3) {
  void * arg0;
int *__repair_home3 = &arg3;

    u8 *var_s1; s32 sp38 ;
    s32 sp40 ; s32 temp_s1 ;
    s32 temp_s0 ;
s32 __repair_phase_temp_s0; s32 temp_v0 ;
     
     
    s32 temp_s4 ;
    s32 var_v0;
    u8 temp_v0_2;
    
    u8 *var_s1_3;
    u8 *var_s1_4;
  arg0 = arg0_in;

    temp_s0 = (*__repair_home3) & 0xFF;
    temp_s1 = arg2;
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        M2C_FIELD(arg0, u8 *, 0x65) = 0U;
        temp_v0 = __osPfsSelectBank();
        if (temp_v0 != 0) {
            return temp_v0;
        }
    }
    if (temp_s0 > 0) {
        sp40 = 1;
    } else {
        sp40 = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (temp_s1 == 1) {
        s32 temp;
        temp = sp40 * 2;
        sp38 = temp_s0;
        M2C_FIELD(arg1, u8 *, 1) = __osSumcalc(arg1 + temp, ((-sp40) * 2) + 0x100);
    }
    var_s1 = arg1;
    temp_s0 = 0;
    temp_s4 = temp_s0 * 8;
loop_9:
    if (temp_s1 == 1) {
        func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + temp_s4 + temp_s0) & 0xFFFF, var_s1, 0);
        var_v0 = func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x58) + temp_s4 + temp_s0) & 0xFFFF, var_s1, 0);
    } else {
        var_v0 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + temp_s4 + temp_s0) & 0xFFFF, var_s1);
    }
    temp_s0 += 1;
    if (var_v0 != 0) {
        return var_v0;
    }
    var_s1 += 0x20;
    if (temp_s0 >= 8) {
        if (temp_s1 == 0) {
            temp_v0_2 = __osSumcalc(arg1 + (sp40 * 2), (sp40 * -2) + 0x100);
            __repair_phase_temp_s0 = 0;
            temp_s0 = 0; if ((temp_v0_2 & 0xFF) != M2C_FIELD(arg1, u8 *, 1)) {
                var_s1 = arg1;
                do {
                    func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x58) + temp_s4 + temp_s0) & 0xFFFF, var_s1);
                    temp_s0 += 1;
                    var_s1 += 0x20;
                } while (temp_s0 < 8);
                var_s1_3 = arg1;
                temp_s0 = 0;
                if (((u8)temp_v0_2) != M2C_FIELD(arg1, u8 *, 1)) {
                    return 3;
                }
                do {
                    func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + temp_s4 + temp_s0) & 0xFFFF, var_s1_3, 0);
                    temp_s0 += 1;
                    var_s1_3 += 0x20;
                } while (temp_s0 != 8);
                goto block_26;
            }
            var_s1_4 = arg1;
            do {
                func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x58) + temp_s4 + __repair_phase_temp_s0) & 0xFFFF, var_s1_4, 0);
                __repair_phase_temp_s0 += 1;
                var_s1_4 += 0x20;
            } while (__repair_phase_temp_s0 != 8);
block_26:
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    goto loop_9;
}
